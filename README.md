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
- Automatically save and load tasks using file handling (V5.0)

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

### V5.0 – Permanent File Storage
- Automatically save tasks to a text file
- Load previously saved tasks when the program starts
- Automatically update saved data when tasks are added, edited, deleted or completed
- Preserve tasks even after the program exits

## Technologies Used

- C++
- Structures
- Vectors
- Functions
- File Handling (`fstream`)
- Loops and Conditional Statements
- Input Validation

## How to Run

### Requirements
- G++ compiler
- C++17 support

### Compile V5.0

Windows PowerShell (using MSYS2 UCRT64):

```powershell
C:\msys64\ucrt64\bin\g++.exe -std=c++17 -Wall -Wextra todo_v5.cpp -o todo_v5.exe
```

### Run

```powershell
.\todo_v5.exe
```

**Note:** V5.0 automatically creates `tasks_v5.txt` to store saved tasks. Keep this file in the same folder as the executable when running the program.

## Project Structure

```text
To-Do-List-Management-System/
├── todo.cpp
├── todo_v2.cpp
├── todo_v3.cpp
├── todo_v4.cpp
├── todo_v5.cpp
├── README.md
└── .gitignore
```

## Future Improvements

- Search and filter tasks
- Graphical user interface
- Database integration
- Web-based task management application

## About

This project was created to practise C++ programming, problem-solving and data structures while building a practical task management application.