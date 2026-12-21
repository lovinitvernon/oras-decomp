<#
The ORAS claim server and its Discord bot in the background, with an icon in the notification
area (by the clock; under the ^ arrow when Windows hides it). Start it with start-tray.cmd.

Right-click the icon: open the status or account page, read the logs, restart, run the security
check (it stops the server, checks, and starts it again when the check passes), or quit.
Double-click: the status page. There is no window to close by accident.

Logs: build/server/serve.log, build/discord/bot.log, build/server/security-check.log (the run
before each is kept as *.previous.log) and build/server/tray.log (what the tray did).
Settings are read as start-server.cmd reads them: saved for this Windows account.
#>
param([int]$Port = 8780)

$ErrorActionPreference = "Stop"
Add-Type -AssemblyName System.Windows.Forms, System.Drawing

$root = Split-Path -Parent $PSScriptRoot
# only the verify host's own folder can serve: a second checkout (a worktree) has no game or compiler
if (-not (Test-Path (Join-Path $root "orig\as-v1.4")) -or -not (Test-Path (Join-Path $root "toolchain"))) {
    [void][Windows.Forms.MessageBox]::Show("This folder has no game files or compiler (orig\as-v1.4, toolchain), so the claim server cannot run from it:`n`n$root`n`nStart server\start-tray.cmd in your main folder instead, the one that has them.", "ORAS claim server", "OK", "Warning")
    exit
}
$mutex = New-Object System.Threading.Mutex($false, "Local\ORAS-claim-server-tray")
if (-not $mutex.WaitOne(0)) {
    [void][Windows.Forms.MessageBox]::Show("The ORAS claim server is already running in the tray (the icons by the clock).", "ORAS claim server")
    exit
}

# the settings saved for this Windows account, read again at every start, so a new token
# needs only Restart
function Read-Settings {
    foreach ($n in "ORAS_GITHUB_CLIENT_ID", "ORAS_GITHUB_CLIENT_SECRET", "ORAS_PUBLIC_URL", "DISCORD_TOKEN", "DISCORD_GUILD_ID") {
        $v = [Environment]::GetEnvironmentVariable($n, "User")
        if ($v) { [Environment]::SetEnvironmentVariable($n, $v, "Process") }
    }
}
Read-Settings
$env:PYTHONUNBUFFERED = "1"          # the logs fill as it runs
$env:PYTHONIOENCODING = "utf-8"

$py = (Get-Command python -CommandType Application -ErrorAction SilentlyContinue | Select-Object -First 1).Source
if (-not $py) { $py = "E:\DevTools\Python\python.exe" }

$serverDir = Join-Path $root "build\server"
$botDir = Join-Path $root "build\discord"
foreach ($d in $serverDir, $botDir) { [void](New-Item -ItemType Directory -Force $d) }
$serveLog = Join-Path $serverDir "serve.log"
$checkLog = Join-Path $serverDir "security-check.log"
$trayLog = Join-Path $serverDir "tray.log"
$botLog = Join-Path $botDir "bot.log"
$botPy = Join-Path $root "scripts\discord_bot\bot.py"
$statusUrl = "http://127.0.0.1:$Port/v1/stats"
$wsb = Join-Path $env:LOCALAPPDATA "Microsoft\WindowsApps\wsb.exe"

$script:server = $null
$script:bot = $null
$script:check = $null
$script:wanted = $false
$script:botNoted = $false

function Write-Trace([string]$text) {
    Add-Content -Path $trayLog -Encoding utf8 -Value ("{0:yyyy-MM-dd HH:mm:ss}  {1}" -f (Get-Date), $text)
}

function Show-Note([string]$title, [string]$text, [string]$kind = "Info") {
    Write-Trace "$title. $text"
    if ($text.Length -gt 240) { $text = $text.Substring(0, 240) + "..." }
    $tray.ShowBalloonTip(10000, $title, $text, [Windows.Forms.ToolTipIcon]::$kind)
}

function Start-Logged([string]$arguments, [string]$log) {
    if (Test-Path $log) { Move-Item -Force $log ([IO.Path]::ChangeExtension($log, ".previous.log")) }
    $psi = New-Object Diagnostics.ProcessStartInfo
    $psi.FileName = "$env:SystemRoot\System32\cmd.exe"
    $psi.Arguments = "/d /c `"`"$py`" $arguments > `"$log`" 2>&1`""
    $psi.WorkingDirectory = $root
    $psi.UseShellExecute = $false
    $psi.CreateNoWindow = $true
    [Diagnostics.Process]::Start($psi)
}

function Stop-Tree($p) {
    if ($p -and -not $p.HasExited) { & "$env:SystemRoot\System32\taskkill.exe" /pid $p.Id /t /f 2>&1 | Out-Null }
}

# a server that is stopped (Stop-Tree) cannot close its Windows Sandbox, and Windows runs only one:
# the next server could not verify anything. closes the claim server's own, known by the worker's
# files in it (server/worker.py, GUEST), and leaves any other alone. call it with no server running
function Stop-Sandbox {
    $ErrorActionPreference = "Continue"      # what wsb.exe writes to stderr is not an exception here
    if (-not (Test-Path $wsb)) { return }
    try { $found = @((& $wsb list --raw 2>$null | Out-String | ConvertFrom-Json).WindowsSandboxEnvironments) } catch { return }
    foreach ($id in @($found | Where-Object { $_ } | ForEach-Object { $_.Id })) {
        $code = $null
        for ($try = 0; $try -lt 5 -and $null -eq $code; $try++) {       # one still starting does not answer yet
            if ($try) { Start-Sleep -Seconds 2 }
            try { $code = (& $wsb exec --id $id -r System -c "cmd /c if exist C:\w\agent\worker_guest.py (exit 7) else (exit 8)" --raw 2>$null | Out-String | ConvertFrom-Json).ExitCode } catch { }
        }
        if ($code -eq 7) {
            & $wsb stop --id $id 2>$null | Out-Null
            Write-Trace "closed the claim server's sandbox ($id)"
        } else {
            Write-Trace "left a Windows Sandbox running that is not known to be the claim server's ($id)"
        }
    }
}

function Test-Running($p) { return ($p -and -not $p.HasExited) }

function Get-LastLine([string]$log) {
    if (-not (Test-Path $log)) { return "" }
    $line = Get-Content $log -Tail 8 -Encoding utf8 | Where-Object { $_.Trim() } | Select-Object -Last 1
    if ($line) { return $line.Trim() } else { return "" }
}

function Start-Bot {
    if (Test-Running $script:bot) { return }
    if (-not (Test-Path $botPy)) { return }
    if (-not $env:DISCORD_TOKEN) { Write-Trace "Discord bot not started: no DISCORD_TOKEN saved"; return }
    # one bot a token: not when one runs already (started by hand, or by start-server.cmd)
    $other = Get-CimInstance Win32_Process -Filter "Name='python.exe'" -ErrorAction SilentlyContinue |
        Where-Object { $_.CommandLine -match "discord_bot[\\/]bot\.py" }
    if ($other) {
        Show-Note "The Discord bot is already running" "Not starting a second one (process $(@($other)[0].ProcessId)). Stop it, then choose Restart to run it from here." "Warning"
        return
    }
    $script:bot = Start-Logged "-I -u scripts\discord_bot\bot.py" $botLog
    $script:botNoted = $false
    Write-Trace "Discord bot started (pid $($script:bot.Id))"
}

function Start-All {
    if (Test-Running $script:server) { return }
    if (Get-NetTCPConnection -LocalPort $Port -State Listen -ErrorAction SilentlyContinue) {
        Show-Note "Port $Port is in use" "Another claim server is already running (an open start-server.cmd window?). Close it, then choose Start." "Warning"
        Update-State
        return
    }
    Read-Settings
    Stop-Sandbox                             # what a server that crashed or was killed left
    $script:server = Start-Logged "-u -m server serve --public --worker --trust-proxy" $serveLog
    $script:wanted = $true
    Write-Trace "claim server started (pid $($script:server.Id))"
    Start-Bot
    Update-State
}

function Stop-All {
    $script:wanted = $false
    Stop-Tree $script:server
    Stop-Tree $script:bot
    Stop-Sandbox
    Write-Trace "claim server and Discord bot stopped"
    Update-State
}

function Start-Check {
    Stop-All
    $script:check = Start-Logged "-u -m server security-check --simulate" $checkLog
    Write-Trace "security check started (pid $($script:check.Id))"
    Update-State
}

function New-Dot([string]$hex) {
    $b = New-Object Drawing.Bitmap 32, 32
    $g = [Drawing.Graphics]::FromImage($b)
    $g.SmoothingMode = [Drawing.Drawing2D.SmoothingMode]::AntiAlias
    $g.Clear([Drawing.Color]::Transparent)
    $g.FillEllipse((New-Object Drawing.SolidBrush ([Drawing.ColorTranslator]::FromHtml($hex))), 1, 1, 30, 30)
    $font = New-Object Drawing.Font "Segoe UI", 17, ([Drawing.FontStyle]::Bold), ([Drawing.GraphicsUnit]::Pixel)
    $sf = New-Object Drawing.StringFormat
    $sf.Alignment = [Drawing.StringAlignment]::Center
    $sf.LineAlignment = [Drawing.StringAlignment]::Center
    $g.DrawString("O", $font, [Drawing.Brushes]::White, (New-Object Drawing.RectangleF 0, 1, 32, 32), $sf)
    $g.Dispose()
    return [Drawing.Icon]::FromHandle($b.GetHicon())
}
$icons = @{ running = New-Dot "#2e9e5b"; stopped = New-Dot "#7a7f87"; checking = New-Dot "#d99a1e" }

function Update-State {
    # a finished security check: start again when it passed
    if ($script:check -and $script:check.HasExited) {
        $code = $script:check.ExitCode
        $script:check = $null
        if ($code -eq 0) {
            Show-Note "Security check passed" "Starting the claim server and the Discord bot again."
            Start-All
            return
        }
        Show-Note "Security check failed" ("The server stays off. " + (Get-LastLine $checkLog) + " See the log from the menu.") "Error"
    }
    # the server stopped by itself (the security gate lapsed, or it refused to start)
    if ($script:wanted -and $script:server -and $script:server.HasExited) {
        $script:wanted = $false
        Stop-Tree $script:bot
        Show-Note "The claim server stopped" ((Get-LastLine $serveLog) + " If the security check expired, choose Run security check.") "Warning"
    }
    if ((Test-Running $script:server) -and $script:bot -and $script:bot.HasExited -and -not $script:botNoted) {
        $script:botNoted = $true
        Show-Note "The Discord bot stopped" ((Get-LastLine $botLog) + " Restart from the menu.") "Warning"
    }

    if (Test-Running $script:check) {
        $state = "running the security check"; $icon = $icons.checking
    } elseif (Test-Running $script:server) {
        $state = "running"; $icon = $icons.running
        if (Test-Path $botPy) { $state += $(if (Test-Running $script:bot) { ", bot on" } else { ", bot off" }) }
    } else {
        $state = "stopped"; $icon = $icons.stopped
    }
    $tray.Icon = $icon
    $tray.Text = "ORAS claim server: $state"
    $header.Text = "ORAS claim server: $state"
    $busy = Test-Running $script:check
    $startItem.Text = $(if (Test-Running $script:server) { "Restart server and bot" } else { "Start server and bot" })
    $startItem.Enabled = -not $busy
    $stopItem.Enabled = (Test-Running $script:server) -and -not $busy
    $checkItem.Enabled = -not $busy
}

function Invoke-Safely([scriptblock]$action) {
    try { & $action } catch { Show-Note "Something went wrong" $_.Exception.Message "Error" }
}

$tray = New-Object Windows.Forms.NotifyIcon
$menu = New-Object Windows.Forms.ContextMenuStrip
$header = $menu.Items.Add("ORAS claim server")
$header.Enabled = $false
[void]$menu.Items.Add("-")
$menu.Items.Add("Open status page").Add_Click({ Start-Process $statusUrl })
$menu.Items.Add("Open account page").Add_Click({
    $base = $(if ($env:ORAS_PUBLIC_URL) { $env:ORAS_PUBLIC_URL.TrimEnd("/") } else { "http://127.0.0.1:$Port" })
    Start-Process "$base/account"
})
$menu.Items.Add("Show server log").Add_Click({ if (Test-Path $serveLog) { Start-Process notepad.exe $serveLog } })
$menu.Items.Add("Show Discord bot log").Add_Click({ if (Test-Path $botLog) { Start-Process notepad.exe $botLog } })
$menu.Items.Add("Show security check log").Add_Click({ if (Test-Path $checkLog) { Start-Process notepad.exe $checkLog } })
[void]$menu.Items.Add("-")
$startItem = $menu.Items.Add("Start server and bot")
$startItem.Add_Click({ Invoke-Safely { Stop-All; Start-All } })
$stopItem = $menu.Items.Add("Stop server and bot")
$stopItem.Add_Click({ Invoke-Safely { Stop-All } })
$checkItem = $menu.Items.Add("Run security check...")
$checkItem.Add_Click({
    $ok = [Windows.Forms.MessageBox]::Show(
        "This stops the claim server and the Discord bot, runs the security check (several minutes; close any other Windows Sandbox first), and starts them again when it passes.",
        "Run security check", "OKCancel", "Information")
    if ($ok -eq "OK") { Invoke-Safely { Start-Check } }
})
[void]$menu.Items.Add("-")
$menu.Items.Add("Quit").Add_Click({
    $ok = [Windows.Forms.MessageBox]::Show("Stop the claim server and the Discord bot, and remove this icon?", "Quit", "OKCancel", "Question")
    if ($ok -ne "OK") { return }
    Stop-Tree $script:check
    Stop-All
    Write-Trace "tray quit"
    $tray.Visible = $false
    $tray.Dispose()
    [Windows.Forms.Application]::Exit()
})
$menu.Add_Opening({ Update-State })
$tray.ContextMenuStrip = $menu
$tray.Add_DoubleClick({ Start-Process $statusUrl })
$tray.Icon = $icons.stopped
$tray.Text = "ORAS claim server"
$tray.Visible = $true

Write-Trace "tray started ($root)"
Invoke-Safely { Start-All }
$timer = New-Object Windows.Forms.Timer
$timer.Interval = 3000
$timer.Add_Tick({ Invoke-Safely { Update-State } })
$timer.Start()
[Windows.Forms.Application]::Run()
$mutex.ReleaseMutex()
