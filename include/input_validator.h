#pragma once
#include <string>

#include "student.h"

class InputValidator {
public:
    bool isValidId();
    bool isValidName();
    bool isValidAge();
    bool isValidScore();
    bool isValidClass();
};