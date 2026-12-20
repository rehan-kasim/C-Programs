@echo off
setlocal
cd /d "%~dp0"
where cl >nul 2>nul || call "E:\vs code\VC\Auxiliary\Build\vcvars64.bat" >nul
if not exist build mkdir build
cl /nologo /W4 /Iinclude src\*.c /Fo:build\ /Fe:build\main.exe || exit /b 1
build\main.exe@echo off
setlocal
cd /d "%~dp0"
where cl >nul 2>nul || call "E:\vs code\VC\Auxiliary\Build\vcvars64.bat" >nul
if not exist build mkdir build

set FAIL=0
for %%f in (src\*.c) do (
    echo Compiling %%~nxf
    cl /nologo /W4 /Iinclude "%%f" /Fo:build\%%~nf.obj /Fe:build\%%~nf.exe
    if errorlevel 1 set FAIL=1
)

if "%FAIL%"=="1" (
    echo.
    echo Some programs failed to compile.
    exit /b 1
)
echo.
echo All programs built into the build folder.