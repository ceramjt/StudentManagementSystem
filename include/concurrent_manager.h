#pragma once
#include <string>
#include <vector>

#include "student.h"

class ConcurrentManager {
public:
    void batchAddStudents(
        const std::vector<Student>& students,
        std::size_t thread_count);
    
    void batchRemoveStudents(
        const std::vector<std::string>& students_id,
        std::size_t thread_count);
    
    void waitAll();
};
