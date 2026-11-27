# Student-Record-Management-System
STUDENT RECORD MANAGEMENT SYSTEM (C++ / BST)

Files
-----
main.cpp   - Main menu and program execution
BST.cpp    - BST operations and student record management
Node.cpp   - Node structure and student record fields

Requirements
------------
- A C++ compiler (MinGW g++, GCC, or MSYS2)
- C++11 or later

Compile
-------
Open a terminal in this folder and run:

    g++ -std=c++11 main.cpp -o StudentRecordSystem

Run on Windows:

    StudentRecordSystem.exe

Run on Linux/macOS:

    ./StudentRecordSystem

Features
--------
1. Insert a student with a randomly generated unique 4-digit roll number.
2. Delete a student by roll number.
3. Display all records in ascending roll-number order (inorder traversal).
4. Search for a student by roll number.
5. Update a student's name, course, marks, and CGPA.
6. Display preorder, inorder, and postorder traversals.
7. Validate marks (0-100) and CGPA (0-4).
8. Handle empty-tree operations and duplicate roll numbers.

Important
---------
The BST key is the student's roll number. Each node stores the full student
record, and the left/right pointers connect the BST nodes.

The records are stored in memory and are cleared when the program exits.
This version does not save records to a file or database.
