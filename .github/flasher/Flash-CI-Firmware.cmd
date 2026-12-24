@echo off
setlocal
powershell.exe -NoProfile -ExecutionPolicy Bypass -STA -File "%~dp0Flash-CI-Firmware.ps1" %*
exit /b %ERRORLEVEL%
