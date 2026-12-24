"""starts tools/getters.py with the same arguments. The script itself lives there.

It stays because runner.py calls this path, and runner.py is part of the code hash that the
claim server's security check is made for (server/security.py code_hash()): a change there
needs `security-check --simulate` again. When runner.py changes for another reason, point it
to tools/getters.py and remove this file.
"""
import runpy
from pathlib import Path

runpy.run_path(str(Path(__file__).resolve().parents[1] / "tools" / "getters.py"), run_name="__main__")
