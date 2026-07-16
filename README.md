# 🎓 Student Management System

A modern **Student Management System** built with **C++17** featuring CRUD operations, file persistence, dashboard statistics, sorting, and CSV export.

---

## 📸 Preview

```text
   _____ __            __            __
  / ___// /___  ____  / /____  _____/ /_
  \__ \/ __/ / / / / / / ___/ / ___/ __/
 ___/ / /_/ /_/ / /_/ (__  ) (__  ) /_
/____/\__/\__,_/\__,_/____/ /____/\__/

        STUDENT MANAGEMENT SYSTEM
                Version 2.0
```

---

# ✨ Features

- ✅ Add Student
- ✅ View Students
- ✅ Search Student
- ✅ Update Student
- ✅ Delete Student
- ✅ Auto Save
- ✅ Auto Load
- ✅ Dashboard Statistics
- ✅ Average GPA
- ✅ Highest GPA
- ✅ Lowest GPA
- ✅ Sort by Name
- ✅ Sort by Age
- ✅ Sort by GPA
- ✅ Export CSV
- ✅ Professional CLI Interface

---

# 📂 Project Structure

```text
student-management-system/

├── data/
│   ├── students.txt
│   └── students.csv
│
├── src/
│   ├── main.cpp
│   ├── student.cpp
│   ├── student.h
│   ├── student_manager.cpp
│   ├── student_manager.h
│   ├── file_manager.cpp
│   ├── file_manager.h
│   ├── ui.cpp
│   └── ui.h
│
├── .gitignore
├── CMakeLists.txt
└── README.md
```

---

# 🛠 Built With

- C++17
- STL
- OOP
- Vector
- File Stream
- Algorithm
- iomanip

---

# 🚀 Compile

```bash
g++ src/main.cpp src/student.cpp src/student_manager.cpp src/file_manager.cpp src/ui.cpp -o student.exe
```

---

# ▶️ Run

Windows

```bash
student.exe
```

or

```bash
.\student.exe
```

Linux / macOS

```bash
./student
```

---

# 📊 Dashboard

The application provides statistics including

- Total Students
- Average GPA
- Highest GPA
- Lowest GPA

---

# 📤 CSV Export

Export all student data into

```text
data/students.csv
```

which can be opened directly using

- Microsoft Excel
- LibreOffice Calc
- Google Sheets

---

# 💾 Storage

Student data is stored inside

```text
data/students.txt
```

Data will be loaded automatically when the application starts.

---

# 🎯 Future Improvements

- Authentication
- Login System
- Colored Table
- Pagination
- Backup Database
- Activity Log
- GPA Charts
- Import CSV
- Student Photo Support

---

# 👨‍💻 Author

**Ibnu Sabrian**

Information Systems Student

Made with ❤️ using C++
