#include "cwe/cwe.h"
#include <iostream>
#include <cstring>

void vulnerable_function(char *input) {
    char buffer[10]; // 靠 
    strcpy(buffer, input); // 无长度校验，输入超长则溢出
    std::cout << "Input: " << buffer << std::endl;
}
