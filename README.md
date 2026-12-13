# Student Record Management System

A menu-driven **Student Record Management System** developed in C using a **Singly Linked List**, Dynamic Memory Allocation, Modular Programming, and File Handling.

This project is developed as part of the Mini Project-II assignment for C Programming.

## 📌 Project Overview

The Student Record Management System allows users to manage student records efficiently through a menu-driven interface.

Each student record contains:
- Roll Number
- Student Name
- Percentage
- Pointer to the next student record

Student records are stored dynamically using a singly linked list.

## ✨ Features

- **Add Student:** Add a new student record with an automatically assigned unique roll number.
- **Delete Student:** Delete a student record using roll number or name.
- **Display Students:** Display all student records in tabular format.
- **Modify Student:** Update student details using roll number, name, or percentage.
- **Save Records:** Store student records in `student.dat`.
- **Load Records:** Load previously saved records when the program starts.
- **Sort Records:** Sort students alphabetically by name or by percentage in descending order.
- **Delete All Records:** Delete all student nodes and release allocated memory.
- **Reverse List:** Reverse the singly linked list by changing node pointers.
- **Input Validation:** Validate student names, percentages, and menu choices.

## 🛠️ Technologies Used

- Programming Language: C
- Data Structure: Singly Linked List
- Dynamic Memory Allocation: `malloc()`, `free()`
- File Handling: `fopen()`, `fscanf()`, `fprintf()`, `fclose()`
- Compiler: GCC
- Operating System: Linux / Ubuntu

## 📂 Project Structure

```text
Student-Record-Management-System/
│
├── header.h
├── stud_main.c
├── stud_add.c
├── stud_del.c
├── stud_mod.c
├── stud_show.c
├── stud_sort.c
├── stud_other.c
├── stud_save.c
│
├── screenshots/
│   ├── add_record.png
│   ├── all_delete.png
│   ├── Deleted_record.png
│   ├── Display_record.png
│   ├── exit.png
│   ├── main_menu.png
│   ├── modify_record.png
│   ├── reverse_record.png
│   ├── Save_record.png
│   └── sort_record.png
│
├── README.md
├── LICENSE
└── .gitignore
```

**Generated files:**
- `student` – Compiled executable.
- `student.dat` – Student database created when records are saved.

## ⚙️ Compilation

Make sure GCC is installed.

```bash
sudo apt update
sudo apt install gcc
```

Compile all C source files:

```bash
gcc -Wall -Wextra *.c -o student
```

## ▶️ Execution

Run the application:

```bash
./student
```

## 📋 Main Menu

```text
******** STUDENT RECORD MENU ********

a/A : Add new record
d/D : Delete a record
s/S : Show the list
m/M : Modify a record
v/V : Save records
e/E : Exit
t/T : Sort the list
l/L : Delete all the records
r/R : Reverse the list

Enter your choice:
```

## 📸 Project Screenshots

### 1. Main Menu
![Main Menu](screenshots/main_menu.png)

### 2. Add Student Record
![Add Record](screenshots/add_record.png)

### 3. Display All Records
![Display Records](screenshots/Display_record.png)

### 4. Delete Student Record
![Deleted Record](screenshots/Deleted_record.png)

### 5. Modify Student Record
![Modify Record](screenshots/modify_record.png)

### 6. Sort Student Records
![Sort Records](screenshots/sort_record.png)

### 7. Reverse Student Records
![Reverse Records](screenshots/reverse_record.png)

### 8. Delete All Records
![Delete All Records](screenshots/all_delete.png)

### 9. Save Student Records
![Save Records](screenshots/Save_record.png)

### 10. Exit Application
![Exit Application](screenshots/exit.png)

## 💾 File Handling

The application uses `student.dat` to store student records.

- Existing records are loaded when the application starts.
- The Save option stores the current student records.
- The Exit option provides the choice to save and exit or exit without saving.

## 🧠 Concepts Demonstrated

This project demonstrates practical implementation of:

1. Structures and Typedef
2. Singly Linked Lists
3. Pointers and Pointer-to-Pointer
4. Dynamic Memory Allocation
5. Functions and Modular Programming
6. Searching and Sorting
7. File Handling
8. Memory Management

## 👨‍💻 Author

**Vansh Jitendrabhai Prajapati**

B.E. Computer Engineering

## 📜 License

This project is licensed under the MIT License. See the [LICENSE](LICENSE) file for details.
