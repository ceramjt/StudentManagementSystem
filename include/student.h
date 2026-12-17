#pragma once
#include <string>

enum class ClassType {
    ClassA,
    ClassB,
    ClassC
};

class Student {
public:
    Student(int age, double score, std::string id, std::string name);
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