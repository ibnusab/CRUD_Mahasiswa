#include "student.h"

#include <iostream>
#include <iomanip>

using namespace std;

// Constructor kosong
Student::Student() {
    id = 0;
    name = "";
    age = 0;
    gpa = 0.0f;
}

// Constructor dengan parameter
Student::Student(int id, string name, int age, float gpa) {
    this->id = id;
    this->name = name;
    this->age = age;
    this->gpa = gpa;
}

// Getter
int Student::getId() const {
    return id;
}

string Student::getName() const {
    return name;
}

int Student::getAge() const {
    return age;
}

float Student::getGpa() const {
    return gpa;
}

// Setter
void Student::setName(const string& name) {
    this->name = name;
}

void Student::setAge(int age) {
    this->age = age;
}

void Student::setGpa(float gpa) {
    this->gpa = gpa;
}

// Menampilkan satu baris data mahasiswa
void Student::display() const {

    cout
        << left
        << setw(6) << id
        << setw(30) << name
        << setw(8) << age
        << fixed
        << setprecision(2)
        << gpa
        << endl;

}