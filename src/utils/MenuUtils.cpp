#include "MenuUtils.h"

#include <iostream>
#include <limits>

int inputInt(const std::string& label) {
    int value;

    while (true) {
        std::cout << label;
        if (std::cin >> value) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }

        std::cout << "Input khong hop le. Vui long nhap so nguyen.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

double inputDouble(const std::string& label) {
    double value;

    while (true) {
        std::cout << label;
        if (std::cin >> value) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }

        std::cout << "Input khong hop le. Vui long nhap so.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

std::string inputLine(const std::string& label) {
    std::string value;
    std::cout << label;
    std::getline(std::cin, value);
    return value;
}

void pauseScreen() {
    std::cout << "\nNhan Enter de tiep tuc...";
    std::cin.get();
}

void printTitle(const std::string& title) {
    std::cout << "\n===== " << title << " =====\n";
}
