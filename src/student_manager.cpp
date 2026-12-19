#include "../include/student_manager.h"

StudentManager::StudentManager() : tag_("StudentManager") {}

OperationResult StudentManager::addStudent(const Student& student) {
    if (!InputValidator::isValidStudent(student)) {
        return OperationResult::InvalidData;
    }

    for (const Student& existing : students_) {
        if (existing.getId() == student.getId()) {
            return OperationResult::DuplicateId;
        }
    }
    students_.push_back(student);
    StudentManager::student_manager_log_.log(
        tag_, LogLevel::Info, "add ID: " + student.getId() + " student successful. ");

    std::ostringstream message;

    message << "student's id: " << student.getId() << ", student's name: " << student.getName()
            << ", student's age: " << student.getAge()
            << ", student's score: " << student.getScore()
            << ", student's class: " << EnumConvert<ClassType>::toString(student.getClass());

    student_manager_log_.log(tag_, LogLevel::Info, message.str());
    return OperationResult::Success;
}

OperationResult StudentManager::removeStudent(const std::string& id) {
    if (!InputValidator::isValidId(id)) {
        return OperationResult::InvalidData;
    }

    for (int i = 0; i < (int)students_.size(); ++i) {
        if (id == students_[i].getId()) {
            students_.erase(students_.begin() + i);
            StudentManager::student_manager_log_.log(tag_, LogLevel::Info,
                                                     "remove " + id + " student successful. ");
            return OperationResult::Success;
        }
    }
    return OperationResult::NotFound;
}
