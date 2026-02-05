# Library Management System

A C++ implementation of a Library Management System demonstrating Object-Oriented Programming concepts.

## Features

- **Encapsulation**: Book class with private attributes
- **Inheritance**: RegularMember and PremiumMember subclasses
- **Polymorphism**: Virtual methods for member operations
- **Abstraction**: AbstractLibrary interface
- **Composition**: MyLibrary contains BookRepository
- **Association**: Library associates with Member objects

## Compilation

Using MinGW GCC on Windows:

\\\ash
make
make run
\\\

Or manually:

\\\ash
g++ -std=c++11 -I./include src/*.cpp main.cpp -o library_system.exe
.\library_system.exe
\\\

## Requirements

- GCC or MinGW compiler
- Git (for version control)
