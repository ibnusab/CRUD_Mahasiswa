#include "file_manager.h"

#include <fstream>
#include <sstream>
#include <iostream>

using namespace std;

// ======================================
// Save Students to File
// ======================================

bool FileManager::save(const vector<Student>& students)
{
    ofstream file("data/students.txt");

    if (!file.is_open())
    {
        cout << "Error: Cannot open students.txt\n";
        return false;
    }

    for (const Student& student : students)
    {
        file
            << student.getId() << "|"
            << student.getName() << "|"
            << student.getAge() << "|"
            << student.getGpa()
            << endl;
    }

    file.close();

    return true;
}

// ======================================
// Load Students from File
// ======================================

vector<Student> FileManager::load()
{
    vector<Student> students;

    ifstream file("data/students.txt");

    if (!file.is_open())
    {
        return students;
    }

    string line;

    while (getline(file, line))
    {
        if (line.empty())
            continue;

        stringstream ss(line);

        string id;
        string name;
        string age;
        string gpa;

        getline(ss, id, '|');
        getline(ss, name, '|');
        getline(ss, age, '|');
        getline(ss, gpa);

        try
        {
            Student student(

                stoi(id),
                name,
                stoi(age),
                stof(gpa)

            );

            students.push_back(student);
        }
        catch (...)
        {
            // Lewati data yang rusak
            continue;
        }
    }

    file.close();

    return students;
}