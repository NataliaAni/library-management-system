@echo off
echo ========================================
echo   Library Management System Compiler
echo   Version: Single File Implementation
echo ========================================
echo.

echo Compiling library_system.cpp...
g++ -std=c++11 library_system.cpp -o library_single.exe

if %errorlevel% equ 0 (
    echo.
    echo [SUCCESS] Compilation completed!
    echo Executable: library_single.exe
    echo.
    echo Running the program...
    echo ========================================
    library_single.exe
) else (
    echo.
    echo [ERROR] Compilation failed!
    echo Check your GCC installation and try again.
)

echo.
pause
