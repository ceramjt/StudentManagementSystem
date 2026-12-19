#include "../include/student.h"

Student::Student(int age, double score, std::string id, std::string name, ClassType value)
    : age_(age), score_(score), id_(id), name_(name), class_type_(value) {}

Student::~Student() = default;

int Student::getAge() const { return age_; }

double Student::getScore() const { return score_; }

std::string Student::getId() const { return id_; }

std::string Student::getName() const { return name_; }

ClassType Student::getClass() const { return class_type_; }

void Student::setAge(int age) { age_ = age; }

void Student::setScore(double score) { score_ = score; }

void Student::setName(std::string name) { name_ = name; }

void Student::setClass(ClassType class_type) { class_type_ = class_type; }

std::string EnumConvert<ClassType>::toString(ClassType value) {
    switch (value) {
        case ClassType::ClassA:
            return "ClassA";

        case ClassType::ClassB:
            return "ClassB";

        case ClassType::ClassC:
            return "ClassC";
    }

    return "Unknown";
}

std::optional<ClassType> EnumConvert<ClassType>::fromString(const std::string& value) {
    if (value == "A" || value == "a" || value == "ClassA") {
        return ClassType::ClassA;
    }

    if (value == "B" || value == "b" || value == "ClassB") {
        return ClassType::ClassB;
    }

    if (value == "C" || value == "c" || value == "ClassC") {
        return ClassType::ClassC;
    }

    return std::nullopt;
}
