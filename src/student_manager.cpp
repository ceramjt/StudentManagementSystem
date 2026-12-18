#include "./include/student_manager.h"

StudentManager::StudentManager() : tag_("StudentManager") {
}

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
    StudentManager::studen_manager_log_.log(tag_, LogLevel::Info,
                                            "add " + student.getId() + " student successful. ");
    return OperationResult::Success;
}

OperationResult StudentManager::removeStudent(const std::string& id) {
    for (int i = 0; i < (int)students_.size(); ++i) {
        if (id == students_[i].getId()) {
            students_.erase(students_.begin() + i);
            StudentManager::studen_manager_log_.log(tag_, LogLevel::Info,
                                                    "remove " + id + " student successful. ");
            return OperationResult::Success;
        }
    }
    return OperationResult::NotFound;
}