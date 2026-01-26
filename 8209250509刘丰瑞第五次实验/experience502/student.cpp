// student.cpp 成员函数实现文件
#include <iostream>
#include <cstring>  
#include "student.h" 
using namespace std;

// 显示学生信息
void Student::display() {
    cout << "num：" << num << endl;
    cout << "name：" << name << endl;
    cout << "sex：" << sex << endl;
}

void Student::set_value(int n, const char* na, char s) {
   
    num = n;
    
    sex = (s == 'm' || s == 'f') ? s : 'm';
    
    if (strlen(na) < 20) { 
        strcpy(name, na);
    }
    else { 
        strncpy(name, na, 19);
        name[19] = '\0'; 
    }
}