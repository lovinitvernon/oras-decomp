"""the ORAS claim server. run from the project's root:

    python -m server serve [--host 127.0.0.1] [--port 8780] [--no-verify] [--no-derived]
    python -m server adduser <github login> [--tier N]     a key without GitHub (soft launch, tests)
    python -m server block <login> | unblock <login>
    python -m server flags                                  open flags and messages
    python -m server accepted                               verified submissions: waiting, held, integrated
    python -m server blockers [--limit N]                   what stops several functions from compiling
    python -m server routes                                 the open functions by route and size band
    python -m server integrate [--limit N] [--commit] [--push] [--retry]
                                                            move the waiting ones into src/ and the ledgers

serve needs the maintainer's own copy of the game and the compiler here (it is the verify
host); --no-verify refuses every submission instead, for trying the rest without them.
state: build/server/server.sqlite. ORAS_GITHUB_CLIENT_ID opens joining through GitHub.
"""
import argparse
import os
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = p.add_subparsers(dest="cmd", required=True)
    s = sub.add_parser("serve")
    s.add_argument("--host", default="127.0.0.1")
    s.add_argument("--port", type=int, default=8780)
    s.add_argument("--no-verify", action="store_true")
    s.add_argument("--no-derived", action="store_true",
                   help="packets without the two facts worked out from the game (calls, same_code)")
    s = sub.add_parser("adduser")
    s.add_argument("login")
    s.add_argument("--tier", type=int, default=0)
    for name in ("block", "unblock"):
        sub.add_parser(name).add_argument("login")
    sub.add_parser("flags")
    sub.add_parser("accepted")
    sub.add_parser("blockers").add_argument("--limit", type=int, default=40)
    sub.add_parser("routes")
    s = sub.add_parser("integrate", help="see server/integrate.py")
    s.add_argument("--limit", type=int)
    s.add_argument("--commit", action="store_true")
    s.add_argument("--push", action="store_true")
    s.add_argument("--retry", action="store_true", help="try the held ones again")
    a = p.parse_args()

    from .core import TERMS_VERSION, Core, Refused
    from .store import Store
    state = ROOT / "build" / "server"
    state.mkdir(parents=True, exist_ok=True)
    store = Store(state / "server.sqlite")

    if a.cmd == "adduser":
        key = store.new_key(a.login, TERMS_VERSION, True)
        store.run("UPDATE users SET tier = ? WHERE login = ?", a.tier, a.login)
        print(f"{a.login}: tier {a.tier}. its key, shown once:\n{key}")
    elif a.cmd in ("block", "unblock"):
        n = store.run("UPDATE users SET blocked = ? WHERE login = ?", int(a.cmd == "block"), a.login).rowcount
        if a.cmd == "block":
            store.run("DELETE FROM claims WHERE login = ?", a.login)
        print(f"{a.login}: {a.cmd}ed" if n else f"no user {a.login}")
    elif a.cmd == "flags":
        for r in store.all("SELECT * FROM flags WHERE closed = 0 ORDER BY time"):
            print(f"#{r['id']} {time.strftime('%Y-%m-%d %H:%M', time.gmtime(r['time']))} {r['login']} "
                  f"{r['kind']} {r['place'] or ''}\n    {r['text']}")
    elif a.cmd == "accepted":
        for r in store.all("SELECT d.place, d.login, s.id, s.size, s.folder, i.target, h.why FROM done d "
                           "JOIN submissions s ON s.id = d.submission "
                           "LEFT JOIN integrated i ON i.place = d.place LEFT JOIN held h ON h.place = d.place "
                           "ORDER BY d.time"):
            state = f"integrated: {r['target']}" if r["target"] else f"held: {r['why']}" if r["why"] else "waiting"
            print(f"{r['place']}  {r['size']} B  {r['login']}  #{r['id']}  {state}  ({r['folder']})")
    elif a.cmd == "integrate":
        from .integrate import Integrator
        Integrator(ROOT, store, git=os.environ.get("ORAS_GIT", "git")).integrate(a.limit, a.retry, a.commit or a.push, a.push)
    elif a.cmd in ("blockers", "routes"):
        core = build(store, verifier=None, derived=True)
        if a.cmd == "blockers":
            for r in core.blockers()[:a.limit]:
                print(f"{r['open_bytes']:7} B open in {r['open_functions']:4} of {r['functions']:4} functions "
                      f"({r['attempts']:5} attempts)  {r['kind']:21} {r['entity']}"
                      + (f"   open: {', '.join(r['open_examples'])}" if r["open_examples"] else ""))
        else:
            for r in core.router.breakdown():
                print(f"{r['route']:11} {r['band']:9} {r['functions']:6} functions {r['bytes']:9} B  "
                      f"{r['with_lead']:5} with a lead")
    else:
        from .github import GitHub, Join
        from .web import make_server
        from .work import Work
        sys.path.insert(0, str(ROOT / "tools"))
        import config
        if a.no_verify:
            def verifier(sid, where, answer):
                raise Refused("this server runs without a verify host")
            verifier.refuses = True
        else:
            from .verify import RunnerVerifier
            verifier = RunnerVerifier()
        client = os.environ.get("ORAS_GITHUB_CLIENT_ID")
        core = build(store, verifier, derived=not a.no_derived)
        srv = make_server(core, Join(store, GitHub(client) if client else None), a.host, a.port,
                          Path(__file__).with_name("TERMS.md"))
        print(f"claim server on http://{a.host}:{a.port}  ({len(core.work.open)} open functions, "
              f"joining through GitHub {'on' if client else 'off'}, verify host {'off' if a.no_verify else 'on'})", flush=True)
        try:
            srv.serve_forever()
        except KeyboardInterrupt:
            pass


def build(store, verifier, derived):
    """the Core of this host: packet context, routing, and, where the attempts store is, its
    leases, near misses and compiler notes (server/leases.py)."""
    sys.path.insert(0, str(ROOT / "tools"))
    import config
    from .context import Context
    from .core import Core
    from .route import Router
    from .work import Work
    derived = derived and config.ORIG.is_dir()
    context = Context(ROOT, config.CONFIG, config.Image if derived else None, ROOT / "build" / "dupes.json")
    work = Work(config.CONFIG)
    kw = {}
    attempts = Path(config.PATHS.get("knowledge", ROOT / "knowledge")) / "attempts.sqlite"    # as tools/attempts.py
    if attempts.is_file():
        from . import leases
        v = config.VERSION
        kw = {"leases": leases.LocalLeases(attempts, v), "tried": lambda w: leases.tried(attempts, v, w),
              "notes": lambda: leases.error_notes(attempts, v)}
        near = leases.near_misses(attempts, v)
    else:
        near = {}
    router = Router(work, context.leads, near)
    return Core(store, work, verifier, context=context, router=router,
                service={"verify_host": verifier is not None and not getattr(verifier, "refuses", False),
                         "derived_context": derived, "attempts_store": attempts.is_file()}, **kw)


if __name__ == "__main__":
    main()
