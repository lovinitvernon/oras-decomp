@echo off
rem the nightly integration run, for Windows Task Scheduler (server/README.md, Integration).
rem it works in this checkout, on the branch that is checked out (never master), and adds
rem what it did to build\server\nightly.log. set ORAS_GIT when the git on PATH cannot push.
cd /d "%~dp0.."
if not exist build\server mkdir build\server
echo ==== %DATE% %TIME% >> build\server\nightly.log
python -m server integrate --commit --push >> build\server\nightly.log 2>&1
echo exit %ERRORLEVEL% >> build\server\nightly.log
