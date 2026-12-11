# 🎓 Student Feedback Analysis System

A menu-driven **Student Feedback Analysis System** developed using C++17. It records one set of ratings for each course, analyzes the ratings, ranks courses, and highlights areas that need improvement. Feedback is held in memory for the current run and is not saved after the program exits.

The project demonstrates important C++ programming concepts, including **Structures, Function Templates, Classes & Objects, Array of Objects, and I/O Formatting**.

---

## 📌 Project Overview

The Student Feedback Analysis System allows users to enter ratings for three important aspects of a course:

- Teaching Quality
- Study Material
- Faculty Support

Each course is rated on a scale of **1 to 5** for each aspect. The program can store up to **100 courses** in one run.

The system displays course feedback, calculates averages and minimum/maximum values for each aspect and overall rating, ranks courses by overall rating, and identifies aspects below a user-selected target.

---

## ✨ Features

- **Add Course Feedback:** Enter course names and ratings.
- **Rating Validation:** Accepts numeric ratings from 1 to 5 and rejects malformed input.
- **Display Feedback:** Shows each course's Teaching, Material, Support, and Overall ratings.
- **Feedback Analysis:** Calculates average, maximum, and minimum ratings for each aspect and overall.
- **Course Ranking:** Ranks courses according to their overall ratings.
- **Low Rating Detection:** Identifies individual aspects scoring below a target rating from 1 to 5.
- **Capacity Limit:** Stores up to 100 courses per run.
- **Formatted Reports:** Displays feedback and analysis in organized tables.
- **Menu-Driven Interface:** Provides an easy-to-use console interface.

---

## 🛠️ Technologies Used

| Technology | Purpose |
|---|---|
| C++ | Core Programming Language |
| C++17 | Language Standard |
| STL | Sorting and Utility Operations |
| iostream | Input and Output |
| iomanip | Output Formatting |
| algorithm | Course Ranking |
| string | Course Name Management |
| sstream | Numeric Input Validation |

---

## 📚 C++ Concepts Implemented

This project demonstrates the following concepts:

### 1. Structures (`struct`)
The `Feedback` structure stores ratings for:
- Teaching
- Material
- Support

### 2. Function Templates
Generic functions are implemented to perform calculations on different data types.

- `calculateAverage()`
- `findMaximum()`
- `findMinimum()`

### 3. Classes and Objects

Two major classes are implemented:

**Course**
- Stores course information.
- Accepts feedback.
- Calculates overall ratings.
- Displays course details.

**FeedbackAnalyzer**
- Analyzes feedback.
- Calculates statistical values.
- Ranks courses.
- Identifies low-rated aspects.

### 4. Array of Objects

An array of up to 100 `Course` objects is used to manage courses during a single run. The program does not save records to a file.

### 5. Encapsulation

Private data members are used inside the `Course` class, with public member functions providing controlled access.

### 6. I/O Formatting

The `<iomanip>` library is used for formatted output through:
- `setw()`
- `setprecision()`
- `fixed`

---

## 📂 Project Structure

```text
Course-Feedback-Analyzer/
│
├── main.cpp
│
└── README.md
```

---

## ⚙️ Installation and Execution

### Prerequisites

- C++ Compiler (GCC or MinGW)
- C++17 support
- VS Code or any C++ IDE

### Step 1: Clone the Repository

```bash
git clone https://github.com/pankajprasad2408-runner/Course-Feedback-Analyzer.git
```

### Step 2: Navigate to the Project Directory

```bash
cd Course-Feedback-Analyzer
```

### Step 3: Compile the Program

```bash
g++ -std=c++17 main.cpp -o feedback
```

### Step 4: Run the Application

**Windows:**

```bash
.\feedback.exe
```

**Linux/macOS:**

```bash
./feedback
```

---

## 🖥️ Application Menu

```text
==============================================
       STUDENT FEEDBACK ANALYSIS SYSTEM
==============================================

=============== MAIN MENU ===============

1. Add Course Feedback
2. Display All Courses
3. Analyze Feedback
4. Rank Courses
5. Highlight Low Ratings
6. Exit

Enter your choice:
```

---

## 📊 Sample Analysis

Example feedback (overall is the mean of Teaching, Material, and Support):

| Course | Teaching | Material | Support | Overall |
|---|---:|---:|---:|---:|
| Python | 4.50 | 4.00 | 4.20 | 4.23 |
| C++ | 3.00 | 4.50 | 3.50 | 3.67 |
| Mathematics | 4.80 | 4.20 | 4.60 | 4.53 |

### Course Ranking

1. Mathematics – 4.53
2. Python – 4.23
3. C++ – 3.67

### Low Rating Detection

If the target rating is 3.5, the system identifies individual aspects scoring **below** 3.5 for each course. A rating exactly equal to the target is not marked as below target.

---

## 🎯 Project Objectives

- Understand the practical implementation of C++ structures and classes.
- Apply function templates to perform reusable calculations.
- Understand arrays of objects.
- Implement sorting and rating analysis.
- Develop a menu-driven application.
- Improve problem-solving and object-oriented programming skills.

---

## 🚀 Future Enhancements

The project can be extended with the following features:

- File handling for permanent feedback storage.
- Multiple student feedback submissions per course.
- Database integration.
- Faculty-specific feedback reports.
- Graphical User Interface (GUI).
- Export feedback reports to CSV or PDF.

---

## 👨‍💻 Author

**Pankaj prasad**

B.Tech – Artificial Intelligence and Data Science

Rajasthan Technical University (RTU), Rajasthan

---

## 📄 License

This project is developed for educational and academic purposes.
