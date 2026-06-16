# 📚 Library Management System (C++)

A console-based Library Management System developed in C++ that helps manage library records efficiently using Object-Oriented Programming (OOP) and File Handling. The application allows users to add, search, issue, and return books while maintaining persistent records through text files.

## 🎯 Project Objective

To develop a file-based library management application that demonstrates core C++ programming concepts including classes, file handling, data management, and menu-driven operations.

## ✨ Features

### 📖 Book Management

* Add new books to the library
* Store Book ID, Title, and Author information
* Maintain records using file handling

### 🔍 Search Functionality

* Search books by title
* Search books by author name
* Fast keyword-based lookup

### 📤 Issue Book

* Issue books to users
* Prevent issuing already issued books
* Update issue status automatically

### 📥 Return Book

* Return previously issued books
* Validate return operations
* Update book availability status

### 📋 Display Records

* View complete library inventory
* Display all stored books
* Show issue status information

### 💾 Persistent Storage

* Save records permanently in text files
* Data remains available after application restart

## 🛠️ Technologies Used

* C++
* Object-Oriented Programming (OOP)
* File Handling
* Standard Library
* Console-Based Interface

## 📚 Concepts Demonstrated

* Classes and Objects
* File Input/Output Operations
* Functions
* Conditional Statements
* Loops
* String Handling
* Data Persistence
* Menu-Driven Programming

## 📂 Project Structure

```text
Library-Management-System-CPP/
│
├── main.cpp
├── books.txt
├── README.md
└── screenshots/
```

## 🚀 How to Run

### Clone Repository

```bash
git clone https://github.com/your-username/Library-Management-System-CPP.git
```

### Compile Program

Using GCC Compiler:

```bash
g++ main.cpp -o library
```

### Run Application

Windows:

```bash
library.exe
```

Linux / Mac:

```bash
./library
```

## 🖥️ Application Menu

```text
========== LIBRARY MANAGEMENT SYSTEM ==========

1. Add Book
2. Display All Books
3. Search Book
4. Issue Book
5. Return Book
6. Exit
```

## 📸 Sample Workflow

### Add Book

```text
Enter Book ID: 101
Enter Book Title: C++ Programming
Enter Author Name: Bjarne Stroustrup

Book Added Successfully!
```

### Search Book

```text
Enter Book Title or Author to Search:
C++ Programming
```

### Issue Book

```text
Enter Book ID to Issue: 101

Book Issued Successfully!
```

### Return Book

```text
Enter Book ID to Return: 101

Book Returned Successfully!
```

## 🎓 Learning Outcomes

Through this project, I gained practical experience in:

* Designing menu-driven applications
* Managing data using files
* Implementing CRUD-like operations
* Applying Object-Oriented Programming principles
* Working with real-world data management systems
* Building structured and maintainable C++ programs

## 🔮 Future Enhancements

* User Authentication System
* Fine Calculation for Late Returns
* Book Categories and Genres
* Student Record Management
* Search by Book ID
* Database Integration (MySQL)
* Graphical User Interface (GUI)
* Report Generation

## 💡 Challenges Solved

* Maintaining persistent data using files
* Updating records efficiently
* Managing book issue and return status
* Handling search operations dynamically

## 👨‍💻 Author

**Chaitanya Sutar**
Computer Engineering Student

### Skills Demonstrated

* C++ Programming
* Object-Oriented Programming
* File Handling
* Data Management
* Problem Solving
* Software Development
* Console Application Development

---

⭐ If you found this project useful, consider giving it a star.
