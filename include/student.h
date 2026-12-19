#pragma once
#include <string>

#include "enum_convert.h"

enum class ClassType { ClassA, ClassB, ClassC };

template <>
class EnumConvert<ClassType> {
public:
    static std::string toString(ClassType value);
    static std::optional<ClassType> fromString(const std::string& value);
};

class Student {
public:
    Student(int age, double score, std::string id, std::string name, enum ClassType value);
    ~Student();

    int getAge() const;
    double getScore() const;
    std::string getId() const;
    std::string getName() const;
    ClassType getClass() const;

    void setAge(int age);
    void setScore(double score);
    void setName(std::string name);
    void setClass(enum ClassType class_type);

private:
    int age_;
    double score_;
    std::string id_;
    std::string name_;
    ClassType class_type_;
};
