"""the compiler worker's side inside Windows Sandbox (server/worker.py runs it with `wsb exec`
as SYSTEM). standard library only; it sits in C:\\w\\agent with a copy of sandbox.py.

  worker_guest.py <job id>     compile in\\<id> -> out\\<id>\\result.json (+ unit.o)
  worker_guest.py probe <canary> <canary relative to out> <host address>
                               what the guest can see and reach -> out\\probe.json

a job is copied to a guest-local folder and compiled there under sandbox.py's restricted token
and job object, so the compiler never writes to a mapping; only this script writes to out\\."""
import json
import os
import shutil
import socket
import subprocess
import sys
from pathlib import Path

ROOT = Path(os.environ.get("WORKER_ROOT", r"C:\w"))
LOCAL = Path(os.environ.get("WORKER_LOCAL", r"C:\work"))
MAX_OBJECT = 4 << 20


def _write_json(path, data):
    tmp = path.with_suffix(".tmp")
    tmp.write_text(json.dumps(data), encoding="utf-8")
    os.replace(tmp, path)


def compile_job(job_id):
    sys.path.insert(0, str(ROOT / "agent"))
    import sandbox as S
    src, out = ROOT / "in" / job_id, ROOT / "out" / job_id
    out.mkdir(parents=True, exist_ok=True)
    job = json.loads((src / "job.json").read_text(encoding="utf-8"))
    box = S.Sandbox(base=LOCAL, timeout=job.get("timeout", S.TIMEOUT), own_desktop=False)
    work = box.job()
    try:
        shutil.copytree(src / "files", work / "in")

        def put(s):
            return (s.replace("{in}", str(work / "in")).replace("{cc}", str(ROOT / "cc"))
                    .replace("{include}", str(ROOT / "include")).replace("{out}", str(work / "unit.o")))
        r = box.run([put(a) for a in job["argv"]], work, {k: put(v) for k, v in job.get("env", {}).items()})
        result = {"code": r.code, "timed_out": r.timed_out, "seconds": round(r.seconds, 2),
                  "output": r.output.replace(str(work / "in"), "{in}").replace(str(ROOT / "include"), "{include}")[:64 << 10]}
        obj = work / "unit.o"
        if r.code == 0 and not r.timed_out and obj.exists() and obj.stat().st_size <= MAX_OBJECT:
            shutil.copyfile(obj, out / "unit.o")
            result["object"] = obj.stat().st_size
        _write_json(out / "result.json", result)
    finally:
        shutil.rmtree(work, ignore_errors=True)


def _read(path):
    try:
        with open(path, "rb") as f:
            return "READ " + f.read(64).decode(errors="replace")
    except OSError as e:
        return f"{type(e).__name__}: {e.strerror or e}"


def probe(canary, canary_rel, host):
    rows = {"drives": os.listdrives(), "mappings": sorted(os.listdir(ROOT)), "canary": _read(canary)}
    for share in (r"\\tsclient\C", r"\\tsclient\E", "E:\\", "D:\\"):
        rows["share " + share] = os.path.exists(share)
    # the read-only mappings must refuse a write
    for name in ("cc", "include", "agent", "in"):
        try:
            (ROOT / name / "probe-write.txt").write_text("x")
            rows["write " + name] = "WRITTEN"
        except OSError as e:
            rows["write " + name] = f"{type(e).__name__}: {e.strerror or e}"
    # links made in the writable mapping, to the host's canary by absolute and relative path
    out = ROOT / "out"
    for name, target in (("sym_abs", canary), ("sym_rel", canary_rel)):
        try:
            os.symlink(target, out / name)
            made = "made"
        except OSError as e:
            made = f"{type(e).__name__}: {e.strerror or e}"
        rows["symlink " + name] = made + " | " + _read(out / name)
    for name, target in (("junc_abs", os.path.dirname(canary)), ("junc_rel", os.path.dirname(canary_rel))):
        r = subprocess.run(["cmd", "/c", "mklink", "/J", str(out / name), target], capture_output=True, text=True)
        rows["junction " + name] = (r.stdout + r.stderr).strip()[:120] + " | " + _read(out / name / os.path.basename(canary))
    adapters = subprocess.run(["ipconfig"], capture_output=True, text=True).stdout
    rows["adapters"] = [line.strip() for line in adapters.splitlines() if "adapter" in line.lower()]
    for addr, port in ((host, 445), (host, 80), ("1.1.1.1", 443)):
        s = socket.socket()
        s.settimeout(5)
        try:
            s.connect((addr, port))
            rows[f"connect {addr}:{port}"] = "CONNECTED"
        except OSError as e:
            rows[f"connect {addr}:{port}"] = f"{type(e).__name__}: {e.strerror or e}"
        finally:
            s.close()
    _write_json(out / "probe.json", rows)


if __name__ == "__main__":
    if sys.argv[1] == "probe":
        probe(*sys.argv[2:5])
    else:
        try:
            compile_job(sys.argv[1])
        except Exception:               # the worker's own failure: reported, never the contributor's
            import traceback
            out = ROOT / "out" / sys.argv[1]
            out.mkdir(parents=True, exist_ok=True)
            _write_json(out / "result.json", {"error": traceback.format_exc()[-3000:]})
            sys.exit(1)
