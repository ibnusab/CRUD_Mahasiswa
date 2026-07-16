#ifndef STUDENT_MANAGER_H
#define STUDENT_MANAGER_H

#include <vector>
#include <string>

#include "student.h"

class StudentManager
{
private:

    // Database sementara di memori
    std::vector<Student> students;

public:

    // ==========================
    // Constructor
    // ==========================

    StudentManager();

    // ==========================
    // CRUD
    // ==========================

    void addStudent();

    void viewStudents() const;

    void searchStudent() const;

    void updateStudent();

    void deleteStudent();

    // ==========================
    // File Manager
    // ==========================

    void loadStudents();

    void saveStudents() const;

    // ==========================
    // Dashboard
    // ==========================

    void showDashboard() const;

    float averageGpa() const;

    float highestGpa() const;

    float lowestGpa() const;

    // ==========================
    // Sorting
    // ==========================

    void sortByName();

    void sortByAge();

    void sortByGpa();

    // ==========================
    // Export
    // ==========================

    void exportCSV() const;

    // ==========================
    // Utility
    // ==========================

    int generateId() const;

    int totalStudents() const;

    std::vector<Student>& getStudents();

};

#endif