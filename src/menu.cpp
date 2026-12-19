#include "../include/menu.h"

void Menu::run() {
    while (true) {
        showMainMenu();
        switch (Menu::number_choice_) {
            case 1:
                handleAdd();
                break;
            case 2:
                handleDelete();
                break;
            // case 3:
            //         handleUpdate();
            //         break;
            // case 4:
            // case 5:
            //         handleQuery();
            //         break;
            // case 6:
            //         handleSort();
            //         break;
            // case 7:
            //         handleStatistics();
            //         break;
            // case 8:
            //         handleImport();
            //         break;
            // case 9:
            //         handleSave();
            //         break;
            case 0:
                return;
            default:
                break;
        }
    }
}

void Menu::showMainMenu() {
    while (true) {
        std::cout << "===========学生信息管理系统===========" << std::endl;
        std::cout << "********* 1、添加学生 *********" << std::endl;
        std::cout << "********* 2、删除学生 *********" << std::endl;
        std::cout << "********* 3、修改学生 *********" << std::endl;
        std::cout << "********* 4、查询学生 *********" << std::endl;
        std::cout << "********* 5、展示全部学生 *********" << std::endl;
        std::cout << "********* 6、学生信息排序 *********" << std::endl;
        std::cout << "********* 7、成绩统计分析 *********" << std::endl;
        std::cout << "********* 8、导入学生数据 *********" << std::endl;
        std::cout << "********* 9、保存学生数据 *********" << std::endl;
        std::cout << "********* 0、退出系统 *********" << std::endl;
        std::cout << "===================================" << std::endl;
        std::cout << "请输入操作编号: " << std::endl;

        std::cin >> number_choice_;
        if (number_choice_ >= 0 && number_choice_ <= 9) {
            break;
        }
        std::cout << "请正确输入选项前对应的编号." << std::endl;
    }
}

void Menu::handleAdd() {
    int age;
    double score;
    std::string id;
    std::string name;
    std::string value;

    std::cout << "请输入你想添加学生的学号: " << std::endl;
    std::cin >> id;
    std::cout << "请输入你想添加学生的名字: " << std::endl;
    std::cin >> name;
    std::cout << "请输入你想添加学生的年龄: " << std::endl;
    std::cin >> age;
    std::cout << "请输入你想添加学生的分数: " << std::endl;
    std::cin >> score;
    std::cout << "请输入你想添加学生所在的班级:" << std::endl;
    std::cin >> value;

    std::optional<ClassType> reslut_class_type = EnumConvert<ClassType>::fromString(value);

    Student student(age, score, id, name, reslut_class_type.value());
    OperationResult result = student_manager_.addStudent(student);

    switch (result) {
        case OperationResult::Success:
            std::cout << " 添加成功 " << std::endl;
            break;

        case OperationResult::DuplicateId:
            std::cout << "学号重复 " << std::endl;
            break;

        case OperationResult::InvalidData:
            std::cout << "学生信息不合法 " << std::endl;
            break;

        default:
            std::cout << "添加失败 " << std::endl;
            break;
    }
}

void Menu::handleDelete() {
    std::cout << "请输入你想要删除学生的学号: " << std::endl;
    std::string id;

    while (true) {
        std::cin >> id;
        OperationResult result = student_manager_.removeStudent(id);
        switch (result) {
            case OperationResult::Success:
                std::cout << "删除成功 " << std::endl;
                break;

            case OperationResult::InvalidData:
                std::cout << "学生信息不合法,请重新输入 " << std::endl;
                continue;

            case OperationResult::NotFound:
                std::cout << "学生信息未找到,请重新输入 " << std::endl;
                continue;

            default:
                std::cout << "删除失败 " << std::endl;
                break;
        }
    }
}
