"""the ORAS claim server. run from the project's root:

    python -m server serve [--host 127.0.0.1] [--port 8780] [--no-verify] [--no-derived]
                           [--worker | --no-sandbox] [--public] [--trust-proxy]
    python -m server adduser <github login> [--tier N]     a key without GitHub (soft launch, tests)
    python -m server block <login> | unblock <login>
    python -m server flags                                  open flags and messages
    python -m server naming [--limit N]                     names contributors propose (server/naming.py), and what to do
    python -m server naming --accept GROUP NAME [--others WHERE ...] | --drop GROUP | --write FOLDER
    python -m server notice ["TEXT" | --off]                one line of news every contributor sees (server/notice.py)
    python -m server accepted                               verified submissions: waiting, held, integrated
    python -m server blockers [--limit N]                   what stops several functions from compiling
    python -m server blockers --resolve KIND ENTITY [--how TEXT] | --reopen KIND ENTITY
    python -m server efficiency                             verified bytes per hour, submission, attempt, token
    python -m server automate [--count N] [--tries N] [--name NAME] [--dry-run]
                                                            the automation lane on route `automation`
    python -m server sandbox check|audit|protect|unprotect  the compiler sandbox (server/sandbox.py)
    python -m server worker check                           the isolated compiler worker (server/worker.py)
    python -m server security-check [--simulate]            the public deployment requirements (security.py)
    python -m server routes                                 the open functions by route and size band
    python -m server integrate [--limit N] [--commit] [--push] [--retry]
                                                            move the waiting ones into src/ and the ledgers

serve needs the maintainer's own copy of the game and the compiler here (it is the verify
host); --no-verify refuses every submission instead, for trying the rest without them. every
compile runs in the sandbox, or with --worker in the isolated worker (Windows Sandbox: no host
drive, no network); --no-sandbox is for loopback only. any address but loopback, and loopback
behind a proxy or tunnel (--trust-proxy), needs --public, --worker and a passing security check
of this code (server/security.py), checked again every 10 minutes while it runs: public
deployment stays off until the maintainer has verified it, and stops when that lapses.
state: build/server/server.sqlite. ORAS_GITHUB_CLIENT_ID opens joining through GitHub;
with ORAS_GITHUB_CLIENT_SECRET and ORAS_PUBLIC_URL (https) too, people sign in on /account
(server/account.py) and approve their agents there. ORAS_SITE_URL: the contributor site.
"""
import argparse
import os
import sys
import threading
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
                   help="packets without the facts worked out from the game (calls, compiler, same_code)")
    s.add_argument("--no-sandbox", action="store_true", help="compile without the sandbox (loopback only)")
    s.add_argument("--worker", action="store_true", help="compile in the isolated worker (Windows Sandbox)")
    s.add_argument("--public", action="store_true", help="serve the public: beyond loopback, or behind --trust-proxy (needs a passing security check)")
    s.add_argument("--trust-proxy", action="store_true", help="take addresses from X-Forwarded-For of a local proxy")
    s = sub.add_parser("adduser")
    s.add_argument("login")
    s.add_argument("--tier", type=int, default=0)
    for name in ("block", "unblock"):
        sub.add_parser(name).add_argument("login")
    sub.add_parser("flags")
    sub.add_parser("accepted")
    s = sub.add_parser("naming")
    s.add_argument("--limit", type=int, default=20)
    s.add_argument("--accept", nargs=2, metavar=("GROUP", "NAME"))
    s.add_argument("--others", nargs="*", metavar="WHERE", help="with --accept: functions the name is not for")
    s.add_argument("--drop", metavar="GROUP", help="no name fits this group")
    s.add_argument("--write", metavar="FOLDER", help="add the accepted names to this checkout's names.csv")
    s = sub.add_parser("notice", help="one line of news every contributor sees")
    s.add_argument("text", nargs="?")
    s.add_argument("--off", action="store_true")
    s = sub.add_parser("backup", help="a safe copy of the helpers' accounts, matches and sources")
    s.add_argument("--to", default=os.environ.get("ORAS_BACKUP"), help="folder, best on another drive (default: ORAS_BACKUP)")
    s = sub.add_parser("blockers")
    s.add_argument("--limit", type=int, default=40)
    s.add_argument("--resolve", nargs=2, metavar=("KIND", "ENTITY"))
    s.add_argument("--reopen", nargs=2, metavar=("KIND", "ENTITY"))
    s.add_argument("--how", default="resolved by a maintainer")
    sub.add_parser("efficiency")
    s = sub.add_parser("automate")
    s.add_argument("--count", type=int, default=20)
    s.add_argument("--tries", type=int, default=300)
    s.add_argument("--name")
    s.add_argument("--dry-run", action="store_true")
    s = sub.add_parser("sandbox")
    s.add_argument("action", choices=["check", "audit", "protect", "unprotect"])
    s = sub.add_parser("worker")
    s.add_argument("action", choices=["check"])
    s = sub.add_parser("security-check")
    s.add_argument("--simulate", action="store_true")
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
    if a.cmd == "notice":
        from .notice import Notice
        notice = Notice(state / "notice.txt")
        try:
            if a.off:
                notice.off()
            elif a.text is not None:
                notice.write(a.text)
        except ValueError as e:
            raise SystemExit(str(e))
        except OSError as e:
            raise SystemExit(f"the notice was not changed, try again: {e}")
        print(f"{notice.path}: {notice.read() or 'no notice'}")
        return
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
    elif a.cmd == "naming":
        from . import naming
        found = naming.load(store, ROOT / "config" / "as-v1.4")
        if found is None:
            raise SystemExit("no config/as-v1.4/naming_groups.csv here")
        sys.stdout.reconfigure(errors="replace")        # contributors write in every alphabet
        naming.command(found, a)
    elif a.cmd == "accepted":
        for r in store.all("SELECT d.place, d.login, s.id, s.size, s.folder, i.target, h.why FROM done d "
                           "JOIN submissions s ON s.id = d.submission "
                           "LEFT JOIN integrated i ON i.place = d.place LEFT JOIN held h ON h.place = d.place "
                           "ORDER BY d.time"):
            state = f"integrated: {r['target']}" if r["target"] else f"held: {r['why']}" if r["why"] else "waiting"
            print(f"{r['place']}  {r['size']} B  {r['login']}  #{r['id']}  {state}  ({r['folder']})")
    elif a.cmd == "backup":
        from .integrate import backup
        print("backup: " + str(backup(ROOT, state / "server.sqlite", Path(a.to) if a.to else state / "backup")))
    elif a.cmd == "integrate":
        from .integrate import Integrator, alone
        lock = alone(ROOT / "build" / "server" / "integrate.lock")
        if lock is None:
            print("another integration run is going on: nothing to do here")
            return 0
        Integrator(ROOT, store, git=os.environ.get("ORAS_GIT", "git")).integrate(a.limit, a.retry, a.commit or a.push, a.push)
    elif a.cmd == "sandbox":
        sys.path.insert(0, str(ROOT / "tools"))
        import config
        from . import sandbox
        if a.action == "check":
            ok, rows = sandbox.check(sandbox.Sandbox(), root=ROOT, cc=config.DEFAULT_CC)
            for what, want, got in rows:
                print(f"{'ok ' if (got or '').startswith(want) else 'BAD'} {what}: wants {want}, got {got}")
            print("the sandbox holds" if ok else "the sandbox does NOT hold: see BAD rows (sandbox protect?)")
            sys.exit(0 if ok else 1)
        if a.action == "audit":
            box = sandbox.Sandbox()
            folders = [str(ROOT / f) for f in sandbox.PROTECT] + sandbox.extra_folders()
            folders = [f for f in folders if Path(f).exists()]
            seen, readable = sandbox.audit(folders, box, skip=[str(box.base)])
            print(f"{'ok ' if not readable else 'BAD'} read: {len(readable)} of {seen} protected entries readable by the sandbox")
            for p in readable[:20]:
                print("    " + p)
            seen_w, writable = sandbox.audit([str(ROOT)], box, want=sandbox.WRITE, skip=[str(box.base)])
            print(f"{'ok ' if not writable else 'BAD'} write: {len(writable)} of {seen_w} entries of the repository writable by the sandbox")
            for p in writable[:20]:
                print("    " + p)
            sys.exit(0 if not readable and not writable else 1)
        for rel, ok, msg in sandbox.protect(ROOT, undo=a.action == "unprotect"):
            print(f"{'ok ' if ok else 'BAD'} {rel}: {msg}")
    elif a.cmd == "worker":
        from . import worker
        w = worker.Worker()
        try:
            ok, rows = worker.check(w)
        finally:
            w.close()
        for what, good, ev in rows:
            print(f"{'ok ' if good else 'BAD'} {what}: {ev}")
        print("the worker is isolated" if ok else "the worker is NOT isolated: see BAD rows")
        sys.exit(0 if ok else 1)
    elif a.cmd == "security-check":
        sys.path.insert(0, str(ROOT / "tools"))
        import config
        from . import security
        report = security.run(ROOT, cc=config.DEFAULT_CC, simulate=a.simulate)
        for r in report["rows"]:
            print(f"{'ok ' if r['ok'] else 'BAD'} {r['requirement']}: {r['evidence']}")
        print(f"worker code {report['worker_code']} (an independent review names it in build/server/worker-review.txt)")
        print(f"code {report['code']}: " + ("public deployment may be enabled by the maintainer (serve --public)"
                                            if report["ok"] else "public deployment stays disabled"))
        sys.exit(0 if report["ok"] else 1)
    elif a.cmd == "automate":
        from .verify import RunnerVerifier
        from .sandbox import Sandbox
        from . import automate
        core = build(store, RunnerVerifier(Sandbox()), derived=True)
        automate.run(core, ROOT, a.count, a.tries, a.name, a.dry_run)
    elif a.cmd == "efficiency":
        import json
        core = build(store, verifier=None, derived=True)
        print(json.dumps(core.efficiency(), indent=1))
    elif a.cmd in ("blockers", "routes"):
        core = build(store, verifier=None, derived=True)
        if a.cmd == "blockers" and (a.resolve or a.reopen):
            if a.resolve:
                back = core.resolve_blocker(*a.resolve, how=a.how)
                print(f"resolved; {len(back)} functions back in their lanes" if back else
                      "no open blocker of that kind and entity (python -m server blockers lists them)")
            else:
                print("reopened" if core.reopen_blocker(*a.reopen) else "no such blocker")
        elif a.cmd == "blockers":
            for r in core.blockers()[:a.limit]:
                print(f"{r['open_bytes']:7} B open in {r['open_functions']:4} of {r['functions']:4} functions "
                      f"({r['attempts'] if r['attempts'] is not None else '-':>5} attempts, {r.get('parked', 0)} parked)  "
                      f"{r['category']:13} {r['kind']:22} {r['entity']}"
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
        from . import security
        refused = security.gate(a.host, a.trust_proxy, a.public, a.worker, not a.no_verify)
        if refused:
            sys.exit(refused)
        if a.no_verify:
            def verifier(sid, where, answer):
                raise Refused("this server runs without a verify host")
            verifier.refuses = True
        else:
            from .verify import RunnerVerifier
            box = None
            if a.worker:
                from .worker import Worker, WorkerError
                try:
                    box = Worker()
                except WorkerError as e:
                    sys.exit(f"the isolated worker cannot be set up ({e})")
                stop_worker_on_close(box)
            elif not a.no_sandbox:
                from .sandbox import Sandbox, SandboxError
                try:
                    box = Sandbox()
                except SandboxError as e:
                    sys.exit(f"the compiler sandbox cannot be set up ({e}); --no-sandbox runs without it, on loopback only")
            verifier = RunnerVerifier(box)
        from .account import SITE, Accounts
        client = os.environ.get("ORAS_GITHUB_CLIENT_ID")
        secret = os.environ.get("ORAS_GITHUB_CLIENT_SECRET")
        public = (os.environ.get("ORAS_PUBLIC_URL") or "").rstrip("/")
        if public and not public.startswith("https://"):
            sys.exit("ORAS_PUBLIC_URL must be this server's https:// address (the OAuth app's callback is <it>/account/callback)")
        github = GitHub(client, secret) if client else None
        core = build(store, verifier, derived=not a.no_derived)
        accounts = Accounts(core, None, github, public, os.environ.get("ORAS_SITE_URL", SITE))
        join = Join(store, github, account_url=public + "/account" if accounts.ready else None,
                    guests=os.environ.get("ORAS_GUESTS", "1") != "0", leases=core.leases)
        store.run("UPDATE submissions SET status = 'error', note = 'the server stopped while it checked this: send it again' "
                  "WHERE status = 'queued'")
        accounts.join = join
        srv = make_server(core, join, a.host, a.port,
                          Path(__file__).with_name("TERMS.md"), trust_proxy=a.trust_proxy, accounts=accounts)
        print(f"claim server on http://{a.host}:{a.port}  ({len(core.work.open)} open functions, "
              f"joining through GitHub {'on' if client else 'off'}, "
              f"sign-in on /account {'on' if accounts.ready else 'off (ORAS_GITHUB_CLIENT_SECRET, ORAS_PUBLIC_URL)'}, "
              f"verify host {'off' if a.no_verify else 'on'}, "
              f"compiles {'nowhere' if a.no_verify else 'in the isolated worker' if a.worker else 'unsandboxed' if a.no_sandbox else 'in the sandbox'})",
              flush=True)
        def newest(url=os.environ.get("ORAS_MATCHED_URL", MATCHED_URL)):
            """every hour: the functions others matched since, so nobody gets one of them, the
            topics as they are on master, and the closest tries so far."""
            import urllib.request
            while url:
                try:
                    with urllib.request.urlopen(url.rsplit("/", 2)[0] + "/topics.json", timeout=60) as r:
                        core.topics.load(r.read(1024 * 1024).decode("utf-8"))
                except (OSError, ValueError, KeyError) as e:
                    print(f"the project's topics were not read ({e}); the ones here stay", flush=True)
                try:
                    if core.naming:
                        from .naming import groups_of, named_of
                        texts = []
                        for name in ("naming_groups.csv", "names.csv"):
                            with urllib.request.urlopen(url.rsplit("/", 1)[0] + "/" + name, timeout=60) as r:
                                texts.append(r.read(16 * 1024 * 1024).decode("utf-8"))
                        core.naming.refresh(groups_of(texts[0]), named_of(texts[1]))
                except Exception as e:      # whatever is wrong with the lists: matching goes on
                    print(f"the project's names were not read ({type(e).__name__}: {e}); the ones here stay", flush=True)
                try:
                    core.near = {**core.near, **core.near_now()}
                except Exception as e:      # the attempts store is busy: the ones known stay
                    print(f"the closest tries were not read ({type(e).__name__})", flush=True)
                try:
                    with urllib.request.urlopen(url, timeout=60) as r:
                        n = core.work.refresh(r.read(64 * 1024 * 1024).decode("utf-8"))
                    print(f"{n} functions open here are matched on master: not handed out", flush=True)
                except (OSError, ValueError) as e:
                    print(f"the project's newest match list was not read ({e}); again in an hour", flush=True)
                time.sleep(900)
        threading.Thread(target=newest, daemon=True).start()
        # the first live numbers take longest: work them out now, not while a visitor waits
        threading.Thread(target=core.stats, daemon=True).start()
        watch = None
        if security.exposed(a.host, a.trust_proxy):
            print(f"public: the security gate is checked every {security.WATCH_SECONDS // 60} minutes; "
                  "the server stops when it lapses", flush=True)
            watch = security.Watchdog(srv.shutdown).start()
        try:
            srv.serve_forever()
        except KeyboardInterrupt:
            pass
        finally:
            if watch:
                watch.close()
            if hasattr(box if not a.no_verify else None, "close"):
                box.close()


MATCHED_URL = "https://raw.githubusercontent.com/lovinitvernon/oras-decomp/master/config/as-v1.4/matched.csv"
_CLOSE_HANDLERS = []                    # kept alive as long as the process: Windows calls them


def stop_worker_on_close(worker):
    """closing the console window (or logging off) ends the process within a few seconds and
    skips `finally`: stop the worker's Windows Sandbox then, or it outlives the server and the
    next start or security check finds Windows Sandbox in use. never waits on a running job."""
    if sys.platform != "win32":
        return
    import ctypes
    from . import worker as isolation

    def on_event(kind):
        if kind in (2, 5, 6):           # CTRL_CLOSE_EVENT, CTRL_LOGOFF_EVENT, CTRL_SHUTDOWN_EVENT
            sid = worker.sid
            if sid:
                isolation._wsb("stop", "--id", sid, timeout=4)
        return 0                        # and let Windows (or Python, for Ctrl+C) go on as usual
    handler = ctypes.WINFUNCTYPE(ctypes.c_int, ctypes.c_uint)(on_event)
    ctypes.windll.kernel32.SetConsoleCtrlHandler(handler, True)
    _CLOSE_HANDLERS.append(handler)


def strategy_targets():
    """the open functions a template strategy of scripts/catalog.toml applies to and was not
    tried at (scripts/research_queue.py's `strategy` reason): route `automation`. empty when the
    research queue cannot be read here (no report or attempts store)."""
    try:
        sys.path[:0] = [str(ROOT / "scripts"), str(ROOT / "tools" / "local")]
        import research_queue
        ranked = research_queue.build()
        from .integrate import norm
        return {norm(research_queue.where(r)) for _, r, _, why in ranked if any(w.startswith("strategy ") for w in why)}
    except Exception as e:     # the queue is the maintainer's research tooling: routing goes on without it
        print(f"routing without template strategies ({type(e).__name__}: {e})", file=sys.stderr)
        return set()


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
              "notes": lambda: leases.error_notes_timed(attempts, v), "latest": lambda: leases.latest(attempts, v),
              "best": lambda w: leases.best_try(attempts, v, w, ROOT / "include", work.sizes.get(w)),
              "local_efficiency": lambda: leases.efficiency(attempts, v, work.sizes)}
        near = leases.near_misses(attempts, v, work.sizes)
    else:
        near = {}
    router = Router(work, context.leads, near, strategy_targets())
    kw["near"] = near
    from .notice import Notice
    kw["notice"] = Notice(ROOT / "build" / "server" / "notice.txt").read
    from .topics import Topics
    kw["topics"] = Topics(work.facts, (ROOT / "config" / "topics.json").read_text(encoding="utf-8"))
    from .naming import load as load_naming
    kw["naming"] = load_naming(store, config.CONFIG, work.sizes)
    core = Core(store, work, verifier, context=context, router=router,
                service={"verify_host": verifier is not None and not getattr(verifier, "refuses", False),
                         "derived_context": derived, "attempts_store": attempts.is_file()}, **kw)
    core.near_now = (lambda: leases.near_misses(attempts, v, work.sizes)) if attempts.is_file() else dict
    return core


if __name__ == "__main__":
    main()
