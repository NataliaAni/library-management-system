# Library Management System - C++ OOP Project

## Project Overview
A complete implementation of a Library Management System demonstrating all Object-Oriented Programming principles in C++.

## Features Demonstrated

### 1. Encapsulation
- Book class with private attributes (	itle, uthor, isbn, orrowed)
- Public getter and setter methods for controlled access

### 2. Inheritance
- Base class: Member
- Derived classes: RegularMember (3 book limit) and PremiumMember (5 book limit)

### 3. Polymorphism
- Virtual methods in Member class
- Overridden display() method in derived classes
- Runtime binding for member operations

### 4. Abstraction
- AbstractLibrary abstract class with pure virtual methods
- Concrete implementation in MyLibrary class

### 5. Composition
- MyLibrary contains a collection of Book objects
- Library owns the books (strong relationship)

### 6. Association
- MyLibrary associates with Member objects
- Library manages members through pointers (weak relationship)

## Project Structure
\\\
library-management-system/
├── library_system.cpp    # Complete program in single file
├── library.exe          # Compiled executable
├── compile.bat          # Compilation script for Windows
└── .git/               # Git repository
\\\

## Compilation Instructions
\\\ash
# Using MinGW GCC 6.3.0
g++ -std=c++11 library_system.cpp -o library.exe

# Or using the provided batch script (Windows)
compile.bat
\\\

## Usage
\\\ash
./library.exe
\\\

## Example Output
The program demonstrates:
- Creating books and adding them to library
- Registering regular and premium members
- Borrowing books with member-specific limits
- Displaying library status
- All OOP concepts in action

## Program Output Sample
\\\
=== LIBRARY STATUS ===
Books: 5
Members: 4

Book List:
The Catcher in the Rye by J.D. Salinger [001] - Available
1984 by George Orwell [002] - Available
...

Member List:
[Regular Member] Alice Johnson (R001): 3/3 books
[Premium Member] Charlie Davis (P001): 2/5 books
...
\\\

## Requirements
- C++11 compatible compiler (tested with GCC 6.3.0)
- Git for version control

## Author
Student Project - Object-Oriented Programming Assignment

## License
Educational project for academic purposes
