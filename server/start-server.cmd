@echo off
rem Starts the ORAS claim server on this PC (http://127.0.0.1:8780), every compile in the
rem isolated worker (Windows Sandbox). Double-click it; close the window to stop the server.
rem It is served to the public through a tunnel (Tailscale Funnel), so it starts only with a
rem passing security check of this code under 7 days old, and stops itself when that lapses.
title ORAS claim server
cd /d "%~dp0.."

rem only the verify host's own folder can serve: a second checkout (a worktree) has no game or compiler
if not exist "orig\as-v1.4\" goto :nofolder
if not exist "toolchain\" goto :nofolder
goto :folderok
:nofolder
echo This folder has no game files or compiler (orig\as-v1.4, toolchain), so the claim server
echo cannot run from it:  %CD%
echo Start server\start-server.cmd in your main folder instead, the one that has them.
echo.
pause
exit /b 1
:folderok

rem the GitHub app's Client ID and secret, and the public address (sign-in on /account needs
rem all three), and the Discord bot's token and server id, saved for this Windows account
for %%v in (ORAS_GITHUB_CLIENT_ID ORAS_GITHUB_CLIENT_SECRET ORAS_PUBLIC_URL DISCORD_TOKEN DISCORD_GUILD_ID) do (
    if not defined %%v (
        for /f "tokens=2,*" %%a in ('%SystemRoot%\System32\reg.exe query HKCU\Environment /v %%v 2^>nul ^| findstr %%v') do set "%%v=%%b"
    )
)

set "SYS=%SystemRoot%\System32"
"%SYS%\netstat.exe" -ano | "%SYS%\findstr.exe" /r /c:":8780 .*LISTENING" >nul
if not errorlevel 1 (
    echo The claim server is already running ^(something is using port 8780^).
    echo Close its window first, then start this again.
    echo.
    pause
    exit /b 1
)

echo Starting the ORAS claim server. Leave this window open; close it to stop the server.
echo Check it in your browser: http://127.0.0.1:8780/v1/stats
echo.
set "PY=python"
where python >nul 2>nul || set "PY=E:\DevTools\Python\python.exe"

rem the Discord bot (scripts\discord_bot), in a window of its own, when it is here and has a token;
rem one bot at a time, and it is closed when the server stops
set "BOT=ORAS Discord bot"
if exist "scripts\discord_bot\bot.py" if defined DISCORD_TOKEN (
    "%SYS%\tasklist.exe" /fi "WINDOWTITLE eq %BOT%*" | "%SYS%\find.exe" /i "cmd.exe" >nul
    if errorlevel 1 (
        echo Starting the Discord bot in its own window.
        start "%BOT%" /min cmd /k ""%PY%" -I scripts\discord_bot\bot.py"
    ) else (
        echo The Discord bot is already running in its own window.
    )
) else (
    echo The Discord bot is not started: it needs scripts\discord_bot\bot.py and DISCORD_TOKEN.
)
echo.

"%PY%" -m server serve --public --worker --trust-proxy
"%SYS%\taskkill.exe" /fi "WINDOWTITLE eq %BOT%*" /t /f >nul 2>nul
echo.
echo The server has stopped (and the Discord bot with it).
echo If it said "refused" or "the public gate no longer holds", run the security check in a new
echo PowerShell window while no other Windows Sandbox is running, then start this again:
echo     cd "%CD%"
echo     python -m server security-check --simulate
pause
