#include "student_manager.h"
#include "file_manager.h"
#include "ui.h"

#include <iostream>
#include <iomanip>
#include <limits>
#include <algorithm>
#include <fstream>

using namespace std;

// ======================================================
// Constructor
// ======================================================

StudentManager::StudentManager()
{
    loadStudents();
}

// ======================================================
// Generate Auto ID
// ======================================================

int StudentManager::generateId() const
{
    if (students.empty())
        return 1;

    int maxId = students[0].getId();

    for (const Student &student : students)
    {
        if (student.getId() > maxId)
        {
            maxId = student.getId();
        }
    }

    return maxId + 1;
}

// ======================================================
// Total Student
// ======================================================

int StudentManager::totalStudents() const
{
    return static_cast<int>(students.size());
}

// ======================================================
// Get Students Vector
// ======================================================

vector<Student>& StudentManager::getStudents()
{
    return students;
}

// ======================================================
// Add Student
// ======================================================

void StudentManager::addStudent()
{
    clearScreen();
    showHeader("ADD STUDENT");

    string name;
    int age;
    float gpa;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Student Name : ";
    getline(cin, name);

    while (name.empty())
    {
        cout << "Name cannot be empty : ";
        getline(cin, name);
    }

    cout << "Student Age  : ";
    cin >> age;

    while (cin.fail() || age <= 0)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Invalid age, try again : ";
        cin >> age;
    }

    cout << "Student GPA  : ";
    cin >> gpa;

    while (cin.fail() || gpa < 0 || gpa > 4.0f)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Invalid GPA (0 - 4) : ";
        cin >> gpa;
    }

    Student student(

        generateId(),
        name,
        age,
        gpa

    );

    students.push_back(student);

    saveStudents();

    cout << "\n";

    setGreen();

    cout << "=============================================\n";
    cout << " Student Successfully Added\n";
    cout << "---------------------------------------------\n";
    cout << "ID   : " << student.getId() << endl;
    cout << "Name : " << student.getName() << endl;
    cout << "=============================================\n";

    resetColor();

    pauseScreen();
}

// ======================================================
// View Students
// ======================================================

void StudentManager::viewStudents() const
{
    clearScreen();

    showHeader("STUDENT LIST");

    if (students.empty())
    {
        setRed();

        cout << "No student data available.\n\n";

        resetColor();

        pauseScreen();

        return;
    }

    setYellow();

    cout << left
         << setw(6)  << "ID"
         << setw(30) << "NAME"
         << setw(10) << "AGE"
         << setw(10) << "GPA"
         << endl;

    resetColor();

    cout << "--------------------------------------------------------------\n";

    for (const Student &student : students)
    {
        cout << left
             << setw(6)  << student.getId()
             << setw(30) << student.getName()
             << setw(10) << student.getAge()
             << fixed
             << setprecision(2)
             << student.getGpa()
             << endl;
    }

    cout << "--------------------------------------------------------------\n";

    cout << "\nTotal Student : ";

    setGreen();

    cout << totalStudents() << endl;

    resetColor();

    pauseScreen();
}

// ======================================================
// Search Student
// ======================================================

void StudentManager::searchStudent() const
{
    clearScreen();

    showHeader("SEARCH STUDENT");

    if (students.empty())
    {
        setRed();

        cout << "No student data available.\n";

        resetColor();

        pauseScreen();

        return;
    }

    int menu;

    cout << "1. Search by ID\n";
    cout << "2. Search by Name\n";

    cout << "\nChoose : ";

    cin >> menu;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    //--------------------------------------------------
    // Search by ID
    //--------------------------------------------------

    if (menu == 1)
    {
        int id;

        cout << "\nStudent ID : ";

        cin >> id;

        bool found = false;

        for (const Student &student : students)
        {
            if (student.getId() == id)
            {
                found = true;

                cout << "\n";

                setGreen();

                cout << "Student Found\n\n";

                resetColor();

                cout << left
                     << setw(10) << "ID"
                     << ": "
                     << student.getId()
                     << endl;

                cout << left
                     << setw(10) << "Name"
                     << ": "
                     << student.getName()
                     << endl;

                cout << left
                     << setw(10) << "Age"
                     << ": "
                     << student.getAge()
                     << endl;

                cout << left
                     << setw(10) << "GPA"
                     << ": "
                     << fixed
                     << setprecision(2)
                     << student.getGpa()
                     << endl;

                break;
            }
        }

        if (!found)
        {
            setRed();

            cout << "\nStudent not found.\n";

            resetColor();
        }
    }

    //--------------------------------------------------
    // Search by Name
    //--------------------------------------------------

    else if (menu == 2)
    {
        string keyword;

        cout << "\nStudent Name : ";

        getline(cin, keyword);

        bool found = false;

        cout << "\n";

        setYellow();

        cout << left
             << setw(6)
             << "ID"
             << setw(30)
             << "NAME"
             << setw(10)
             << "AGE"
             << setw(10)
             << "GPA"
             << endl;

        resetColor();

        cout << "--------------------------------------------------------------\n";

        for (const Student &student : students)
        {
            if (student.getName().find(keyword) != string::npos)
            {
                cout << left
                     << setw(6)
                     << student.getId()
                     << setw(30)
                     << student.getName()
                     << setw(10)
                     << student.getAge()
                     << fixed
                     << setprecision(2)
                     << student.getGpa()
                     << endl;

                found = true;
            }
        }

        if (!found)
        {
            setRed();

            cout << "\nStudent not found.\n";

            resetColor();
        }
    }

    //--------------------------------------------------
    // Invalid Menu
    //--------------------------------------------------

    else
    {
        setRed();

        cout << "\nInvalid menu.\n";

        resetColor();
    }

    pauseScreen();
}

// ======================================================
// Update Student
// ======================================================

void StudentManager::updateStudent()
{
    clearScreen();

    showHeader("UPDATE STUDENT");

    if (students.empty())
    {
        setRed();

        cout << "No student data available.\n";

        resetColor();

        pauseScreen();

        return;
    }

    int id;

    cout << "Student ID : ";

    cin >> id;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    bool found = false;

    for (Student &student : students)
    {
        if (student.getId() == id)
        {
            found = true;

            string name;
            int age;
            float gpa;

            cout << "\nCurrent Data\n";
            cout << "--------------------------------------\n";
            cout << "Name : " << student.getName() << endl;
            cout << "Age  : " << student.getAge() << endl;
            cout << "GPA  : " << fixed << setprecision(2)
                 << student.getGpa() << endl;

            cout << "\nNew Name : ";

            getline(cin, name);

            while (name.empty())
            {
                cout << "Name cannot be empty : ";

                getline(cin, name);
            }

            cout << "New Age : ";

            cin >> age;

            while (cin.fail() || age <= 0)
            {
                cin.clear();

                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                cout << "Invalid Age : ";

                cin >> age;
            }

            cout << "New GPA : ";

            cin >> gpa;

            while (cin.fail() || gpa < 0 || gpa > 4.0f)
            {
                cin.clear();

                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                cout << "Invalid GPA (0 - 4) : ";

                cin >> gpa;
            }

            student.setName(name);

            student.setAge(age);

            student.setGpa(gpa);

            saveStudents();

            cout << "\n";

            setGreen();

            cout << "Student updated successfully.\n";

            resetColor();

            break;
        }
    }

    if (!found)
    {
        setRed();

        cout << "\nStudent ID not found.\n";

        resetColor();
    }

    pauseScreen();
}

// ======================================================
// Delete Student
// ======================================================

void StudentManager::deleteStudent()
{
    clearScreen();

    showHeader("DELETE STUDENT");

    if (students.empty())
    {
        setRed();

        cout << "No student data available.\n";

        resetColor();

        pauseScreen();

        return;
    }

    int id;

    cout << "Student ID : ";

    cin >> id;

    bool found = false;

    for (auto it = students.begin(); it != students.end(); ++it)
    {
        if (it->getId() == id)
        {
            found = true;

            cout << "\nStudent Found\n";
            cout << "--------------------------------------\n";
            cout << "ID   : " << it->getId() << endl;
            cout << "Name : " << it->getName() << endl;
            cout << "Age  : " << it->getAge() << endl;
            cout << "GPA  : " << fixed << setprecision(2)
                 << it->getGpa() << endl;

            char confirm;

            cout << "\nDelete this student? (y/n) : ";

            cin >> confirm;

            if (confirm == 'y' || confirm == 'Y')
            {
                students.erase(it);

                saveStudents();

                cout << "\n";

                setGreen();

                cout << "Student deleted successfully.\n";

                resetColor();
            }
            else
            {
                setYellow();

                cout << "\nDelete cancelled.\n";

                resetColor();
            }

            break;
        }
    }

    if (!found)
    {
        setRed();

        cout << "\nStudent ID not found.\n";

        resetColor();
    }

    pauseScreen();
}

// ======================================================
// Average GPA
// ======================================================

float StudentManager::averageGpa() const
{
    if (students.empty())
        return 0.0f;

    float total = 0.0f;

    for (const Student &student : students)
    {
        total += student.getGpa();
    }

    return total / students.size();
}

// ======================================================
// Highest GPA
// ======================================================

float StudentManager::highestGpa() const
{
    if (students.empty())
        return 0.0f;

    float highest = students.front().getGpa();

    for (const Student &student : students)
    {
        if (student.getGpa() > highest)
        {
            highest = student.getGpa();
        }
    }

    return highest;
}

// ======================================================
// Lowest GPA
// ======================================================

float StudentManager::lowestGpa() const
{
    if (students.empty())
        return 0.0f;

    float lowest = students.front().getGpa();

    for (const Student &student : students)
    {
        if (student.getGpa() < lowest)
        {
            lowest = student.getGpa();
        }
    }

    return lowest;
}

// ======================================================
// Dashboard
// ======================================================

void StudentManager::showDashboard() const
{
    clearScreen();

    showHeader("DASHBOARD");

    if (students.empty())
    {
        setRed();

        cout << "No student data available.\n";

        resetColor();

        pauseScreen();

        return;
    }

    cout << left << setw(30) << "Total Students"
         << ": " << totalStudents() << endl;

    cout << left << setw(30) << "Average GPA"
         << ": "
         << fixed
         << setprecision(2)
         << averageGpa()
         << endl;

    cout << left << setw(30) << "Highest GPA"
         << ": "
         << fixed
         << setprecision(2)
         << highestGpa()
         << endl;

    cout << left << setw(30) << "Lowest GPA"
         << ": "
         << fixed
         << setprecision(2)
         << lowestGpa()
         << endl;

    // Cari mahasiswa dengan GPA tertinggi
    float best = highestGpa();

    cout << "\nTop Student(s)\n";
    cout << "--------------------------------------------------\n";

    bool found = false;

    for (const Student &student : students)
    {
        if (student.getGpa() == best)
        {
            found = true;

            cout << left
                 << setw(6) << student.getId()
                 << setw(30) << student.getName()
                 << setw(8) << student.getAge()
                 << fixed
                 << setprecision(2)
                 << student.getGpa()
                 << endl;
        }
    }

    if (!found)
    {
        cout << "No data.\n";
    }

    pauseScreen();
}

// ======================================================
// Sort by Name (A-Z)
// ======================================================

void StudentManager::sortByName()
{
    if (students.empty())
    {
        clearScreen();
        showHeader("SORT BY NAME");

        setRed();
        cout << "No student data available.\n";
        resetColor();

        pauseScreen();
        return;
    }

    sort(students.begin(), students.end(),

        [](const Student &a, const Student &b)
        {
            return a.getName() < b.getName();
        }

    );

    saveStudents();

    clearScreen();

    showHeader("SORT BY NAME");

    setGreen();

    cout << "Students sorted successfully (A-Z).\n";

    resetColor();

    viewStudents();
}

// ======================================================
// Sort by Age (Ascending)
// ======================================================

void StudentManager::sortByAge()
{
    if (students.empty())
    {
        clearScreen();
        showHeader("SORT BY AGE");

        setRed();
        cout << "No student data available.\n";
        resetColor();

        pauseScreen();
        return;
    }

    sort(students.begin(), students.end(),

        [](const Student &a, const Student &b)
        {
            return a.getAge() < b.getAge();
        }

    );

    saveStudents();

    clearScreen();

    showHeader("SORT BY AGE");

    setGreen();

    cout << "Students sorted successfully (Youngest -> Oldest).\n";

    resetColor();

    viewStudents();
}

// ======================================================
// Sort by GPA (Highest First)
// ======================================================

void StudentManager::sortByGpa()
{
    if (students.empty())
    {
        clearScreen();
        showHeader("SORT BY GPA");

        setRed();
        cout << "No student data available.\n";
        resetColor();

        pauseScreen();
        return;
    }

    sort(students.begin(), students.end(),

        [](const Student &a, const Student &b)
        {
            return a.getGpa() > b.getGpa();
        }

    );

    saveStudents();

    clearScreen();

    showHeader("SORT BY GPA");

    setGreen();

    cout << "Students sorted successfully (Highest GPA).\n";

    resetColor();

    viewStudents();
}

// ======================================================
// Export CSV
// ======================================================

void StudentManager::exportCSV() const
{
    clearScreen();

    showHeader("EXPORT CSV");

    if (students.empty())
    {
        setRed();

        cout << "No student data available.\n";

        resetColor();

        pauseScreen();

        return;
    }

    ofstream file("data/students.csv");

    if (!file.is_open())
    {
        setRed();

        cout << "Failed to create students.csv\n";

        resetColor();

        pauseScreen();

        return;
    }

    file << "ID,NAME,AGE,GPA\n";

    for (const Student &student : students)
    {
        file
            << student.getId() << ","
            << student.getName() << ","
            << student.getAge() << ","
            << fixed
            << setprecision(2)
            << student.getGpa()
            << "\n";
    }

    file.close();

    setGreen();

    cout << "students.csv exported successfully.\n";
    cout << "Location : data/students.csv\n";

    resetColor();

    pauseScreen();
}

// ======================================================
// Save Students
// ======================================================

void StudentManager::saveStudents() const
{
    if (!FileManager::save(students))
    {
        setRed();

        cout << "Failed to save student database.\n";

        resetColor();
    }
}

// ======================================================
// Load Students
// ======================================================

void StudentManager::loadStudents()
{
    students = FileManager::load();
}