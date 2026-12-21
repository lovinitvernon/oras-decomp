@echo off
rem Starts the ORAS claim server and the Discord bot in the background, with an icon in the
rem notification area (by the clock; under the ^ arrow if Windows hides it). Right-click the
rem icon to open the status page, read the logs, restart, run the security check, or quit.
rem No window stays open, so nothing stops it by accident. (start-server.cmd is the same
rem server in a visible window.)
start "" "%SystemRoot%\System32\WindowsPowerShell\v1.0\powershell.exe" -NoProfile -ExecutionPolicy Bypass -WindowStyle Hidden -File "%~dp0tray.ps1"
