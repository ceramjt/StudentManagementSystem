#include "../include/input_validator.h"

#include <algorithm>
#include <cctype>

bool InputValidator::isValidId(const std::string& id) {
    if (id.empty()) {
        return false;
    }

    for (unsigned char ch : id) {
        if (!std::isspace(ch)) {
            return true;
        }
    }

    return false;
}

bool InputValidator::isValidName(const std::string& name) {
    if (name.empty()) {
        return false;
    }

    for (unsigned char ch : name) {
        if (!std::isspace(ch)) {
            return true;
        }
    }

    return false;
}

bool InputValidator::isValidAge(int age) {
    return age >= 6 && age <= 100;
}

bool InputValidator::isValidScore(double score) {
    return score >= 0.0 && score <= 100.0;
}

bool InputValidator::isValidClass(ClassType class_type) {
    return class_type == ClassType::ClassA || class_type == ClassType::ClassB ||
           class_type == ClassType::ClassC;
}

bool InputValidator::isValidStudent(const Student& student) {
    return isValidId(student.getId()) && isValidName(student.getName()) &&
           isValidAge(student.getAge()) && isValidScore(student.getScore()) &&
           isValidClass(student.getClass());
}
