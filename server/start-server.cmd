@echo off
rem Starts the ORAS claim server on this PC (http://127.0.0.1:8780), every compile in the
rem isolated worker (Windows Sandbox). Double-click it; close the window to stop the server.
title ORAS claim server
cd /d "%~dp0.."

rem the GitHub app's Client ID, saved for this Windows account
if not defined ORAS_GITHUB_CLIENT_ID (
    for /f "tokens=2,*" %%a in ('%SystemRoot%\System32\reg.exe query HKCU\Environment /v ORAS_GITHUB_CLIENT_ID 2^>nul ^| findstr ORAS_GITHUB_CLIENT_ID') do set "ORAS_GITHUB_CLIENT_ID=%%b"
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
"%PY%" -m server serve --worker --trust-proxy
echo.
echo The server has stopped.
pause
