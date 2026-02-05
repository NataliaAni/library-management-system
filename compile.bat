@echo off
echo ========================================
echo   Library Management System Compiler
echo ========================================
echo.

echo Compiling with GCC...
g++ -std=c++11 -Iinclude src/book.cpp src/member.cpp src/mylibrary.cpp main.cpp -o library.exe

if %errorlevel% equ 0 (
    echo.
    echo Compilation successful!
    echo.
    echo Running program...
    echo ========================================
    library.exe
) else (
    echo.
    echo Compilation failed!
    echo Check the error messages above.
)

echo.
pause
