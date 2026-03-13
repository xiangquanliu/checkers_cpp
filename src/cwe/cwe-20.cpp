#include "cwe/cwe.h"
#include <iostream>
#include <cstdlib>
#include <cstdint>
#include <sstream>
#include <string>
#include <regex>

#define MAX_DIM 100

struct BoardSquare {
    int height;
    int width;
};

int check_input() {
    int m, n;

    std::cout << "Please specify the board height: ";
    if (!(std::cin >> m)) {
        std::cerr << "No integer passed: Die evil hacker!" << std::endl;
        return EXIT_FAILURE;
    }

    std::cout << "Please specify the board width: ";
    if (!(std::cin >> n)) {
        std::cerr << "No integer passed: Die evil hacker!" << std::endl;
        return EXIT_FAILURE;
    }

    if ((m > MAX_DIM) || (n > MAX_DIM)) {
        std::cerr << "Value too large: Die evil hacker!" << std::endl;
        return EXIT_FAILURE;
    }

    // Cast m to int64_t before multiplying to avoid overflow
    int64_t totalSize = static_cast<int64_t>(m) * static_cast<int64_t>(n);

    if (totalSize > INT32_MAX) {
        std::cerr << "Computed size too large: Die evil hacker!" << std::endl;
        return EXIT_FAILURE;
    }

    // Allocate a 2D array of structs in C++
    // BoardSquare* board = new (std::nothrow)BoardSquare[m * n];
    BoardSquare* board = new (std::nothrow)BoardSquare[totalSize];

    // Use board here...

    // Free memory
    delete[] board;

    return 0;
}

void parse_data(const std::string& input) {
    std::istringstream iss(input);
    int m, n;
    char delimiter;

    if ((iss >> m >> delimiter >> n) && (delimiter == ':')) {
        std::cout << "m is " << m << ", n is " << n << std::endl;
    } else {
        std::cerr << "Invalid format or non-integer values. Die evil hacker!" << std::endl;
    }
}

// AXIVION Comment Next Line : this is permited
bool is_valid_input(const std::string& input) {
    // Whitelist: only allow alphanumeric and underscore
    std::regex validPattern("^[a-zA-Z0-9_]+$");
    return std::regex_match(input, validPattern);
}

void process_input(const std::string& input) {
//    if (!is_valid_input(input)) {
//        std::cerr << "Invalid input detected. Die evil hacker!" << std::endl;
//        return;
//    }

    std::string filePath = "/tmp/" + input;
    FILE* fp = fopen(filePath.c_str(), "r");

    if (fp) {
        std::cout << "File exists!" << std::endl;
        fclose(fp);
    } else {
        std::cerr << "File not found." << std::endl;
    }
}
