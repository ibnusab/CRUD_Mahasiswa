#ifndef FILE_MANAGER_H
#define FILE_MANAGER_H

#include <vector>
#include "student.h"

class FileManager
{

public:

    // Menyimpan seluruh data mahasiswa ke file
    static bool save(const std::vector<Student>& students);

    // Membaca seluruh data mahasiswa dari file
    static std::vector<Student> load();

};

#endif