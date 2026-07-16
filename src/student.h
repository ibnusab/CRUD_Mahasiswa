#ifndef STUDENT_H
#define STUDENT_H

#include <string>

class Student {
private:
    int id;
    std::string name;
    int age;
    float gpa;

public:
    // Constructor
    Student();
    Student(int id, std::string name, int age, float gpa);

    // Getter
    int getId() const;
    std::string getName() const;
    int getAge() const;
    float getGpa() const;

    // Setter
    void setName(const std::string& name);
    void setAge(int age);
    void setGpa(float gpa);

    // Menampilkan data
    void display() const;
};

#endif