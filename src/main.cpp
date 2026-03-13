#include <iostream>
#include "cwe/cwe.h"

int main(int argc, char** argv) {
    int flag = check_input();
    if (flag != 0) {
        return flag;
    }

    parse_data("123:");

    // cwe-20
    if (argc > 1) {
    //if ((argc > 1) && (argv[1])) {
         process_input(argv[1]);
    }

    int a = 200000000000000000000000;
    int b = 200000000000;
    int c = a + b;
    std::cout << c << std::endl;

    return 0;
}
