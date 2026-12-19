#pragma once
#include <iostream>

#include "student_manager.h"

class Menu {
public:
    void run();

private:
    int number_choice_ = -1;
    StudentManager student_manager_;

    void showMainMenu();
    void handleAdd();
    void handleDelete();
    void handleUpdate();
    void handleQuery();
    void handleSort();
    void handleStatistics();
    void handleImport();
    void handleSave();
};