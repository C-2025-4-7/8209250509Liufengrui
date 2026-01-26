// main.cpp 主函数模块
#include <iostream>
#include "student.h" // 包含类声明
using namespace std;

int main() {
    Student stud;      
    stud.set_value(7, "tcg", 'm');
    stud.display();    



    return 0;
}