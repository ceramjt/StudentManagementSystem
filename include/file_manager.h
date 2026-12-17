#pragma once
#include <string>
#include <vector>

#include "student.h"

enum class OperationResult {
    Success = 0,
    NotFound,
    DuplicateId,
    InvalidData
};

class FileManage {
public:
    OperationResult loadFromeFile(
        const std::string& file_path,
        std::vector<Student>& students);
    
    OperationResult saveToFile(
        const std::string& file_path,
        const std::vector<Student>& students);
};