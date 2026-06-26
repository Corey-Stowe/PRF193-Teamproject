#ifndef MENU_UTILS_H
#define MENU_UTILS_H

#include <string>

int inputInt(const std::string& label);
double inputDouble(const std::string& label);
std::string inputLine(const std::string& label);
void pauseScreen();
void printTitle(const std::string& title);

#endif
