#pragma once

#include <string>

#include "student.h"

class InputValidator {
public:
    static bool isValidId(const std::string& id);
    static bool isValidName(const std::string& name);
    static bool isValidAge(int age);
    static bool isValidScore(double score);
    static bool isValidClass(ClassType class_type);

    static bool isValidStudent(const Student& student);
};