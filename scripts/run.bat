@echo off
setlocal
set "build_dir=%~dp0..\build"

if not exist "%build_dir%\." mkdir "%build_dir%"
pushd "%build_dir%" || exit /b 1

cmake -S .. -B .
if errorlevel 1 goto failed

cmake --build . --config Debug
if errorlevel 1 goto failed

if exist "DataStructure.sln" (
    start "" "DataStructure.sln"
) else if exist "DataStructure.slnx" (
    start "" "DataStructure.slnx"
) else (
    echo Visual Studio solution not found. Configure build with a Visual Studio generator.
    goto failed
)

if errorlevel 1 goto failed
popd
exit /b 0

:failed
popd
exit /b 1
