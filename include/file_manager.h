#pragma once
#include <string>
#include <vector>

#include "student.h"
#include "student_manager.h"

class FileManage {
public:
    OperationResult loadFromeFile(const std::string& file_path, std::vector<Student>& students);

    OperationResult saveToFile(const std::string& file_path, const std::vector<Student>& students);
};