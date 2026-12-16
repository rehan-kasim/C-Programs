@echo off
setlocal
cd /d "%~dp0"
where cl >nul 2>nul || call "E:\vs code\VC\Auxiliary\Build\vcvars64.bat" >nul
if not exist build mkdir build
cl /nologo /W4 /Iinclude src\*.c /Fo:build\ /Fe:build\main.exe || exit /b 1
if /i "%~1"=="build" exit /b 0
build\main.exe