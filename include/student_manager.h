#pragma once
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

#include "../include/input_validator.h"
#include "../include/logger.h"
#include "student.h"

enum class OperationResult { Success = 0, NotFound, DuplicateId, InvalidData };

class StudentManager {
public:
    StudentManager();
    ~StudentManager() = default;
    int getStudentCount();
    OperationResult addStudent(const Student& student);
    OperationResult removeStudent(const std::string& id);
    OperationResult updateStudent(const Student& student);
    OperationResult sortStudents(const std::string choice);
    OperationResult importStudents(std::vector<Student>& student_table);
    Student findById(const std::string& id);
    std::vector<Student> findByName(const std::string& name);
    std::vector<Student> findByScore(const int age_low, const int age_high);
    std::vector<Student> getAllStudents();
    void getStatistics();

private:
    std::string tag_;
    std::vector<Student> students_;
    Logger student_manager_log_;
};
