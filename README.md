# C++ To-Do List Management System

A console-based task management application built using C++. This project has evolved through multiple versions, with each version introducing new features and improvements.

## Features

- Add new tasks
- View all tasks
- Edit existing tasks
- Delete tasks
- Mark tasks as completed
- Assign task categories
- Set task priorities (High, Medium, Low)
- Add due dates
- View task summary
- Automatic task ID generation
- Input validation

## Project Versions

### V1.0 – Basic To-Do List
- Add and view tasks
- Mark tasks as completed
- Delete and search tasks
- Basic file handling

### V2.0 – Enhanced Task Management
- Automatic task IDs
- Task priorities and categories
- Due dates
- Edit existing tasks
- Progress tracking

### V3.0 – Advanced Task Management
- Task status management
- Task filtering and sorting
- Dashboard and task statistics
- Improved input validation

### V4.0 – Improved Task Management
- Add, view, edit and delete tasks
- Mark tasks as completed
- Task summary showing completed and pending tasks
- Improved menu and input handling

## Technologies Used

- C++
- Structures
- Vectors
- Functions
- Loops and Conditional Statements
- Input Validation

## How to Run

### Requirements
- G++ compiler
- C++17 support

### Compile V4.0

Windows PowerShell (using MSYS2 UCRT64):

```powershell
C:\msys64\ucrt64\bin\g++.exe -std=c++17 -Wall -Wextra todo_v4.cpp -o todo_v4.exe
```

### Run

```powershell
.\todo_v4.exe
```

## Project Structure

```text
To-Do-List-Management-System/
├── todo.cpp
├── todo_v2.cpp
├── todo_v3.cpp
├── todo_v4.cpp
├── README.md
└── .gitignore
```

## Future Improvements

- Save tasks permanently using file handling
- Search and filter tasks
- Graphical user interface
- Database integration
- Web-based task management application

## About

This project was created to practise C++ programming, problem-solving and data structures while building a practical task management application.

**Note:** V4.0 currently stores tasks in memory. Tasks are not saved after the program exits.