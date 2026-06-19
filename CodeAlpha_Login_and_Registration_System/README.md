# Login & Registration System (C++)

A simple console-based Login and Registration System developed in C++ using Object-Oriented Programming (OOP) and File Handling.

## Features

- User Registration
- User Login
- Duplicate Username Check
- Credential Validation
- Data Storage Using Files
- Menu Driven Interface

## Concepts Used

- C++
- Classes and Objects
- Functions
- File Handling (`ifstream`, `ofstream`)
- Encapsulation
- Loops and Conditional Statements

## File Structure

```
Task-1-Login-System/
│
├── login_system.cpp
├── data.txt
└── README.md
```

## How It Works

### Registration
- User enters a username and password.
- System checks whether the username already exists.
- If not, the credentials are stored in `data.txt`.

### Login
- User enters username and password.
- System reads data from `data.txt`.
- If credentials match, login is successful.
- Otherwise, an error message is displayed.

## Sample Menu

```
====================
   LOGIN SYSTEM
====================
1. Register
2. Login
3. Exit
```

## Learning Outcomes

Through this project, I learned:

- Object-Oriented Programming in C++
- Working with classes and member functions
- Reading and writing files
- Data validation techniques
- Building menu-driven console applications

## Author

Aaryan Padgilwar