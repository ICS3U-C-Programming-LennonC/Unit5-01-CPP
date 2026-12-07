// Copyright (c) 2026 Kaylee R All rights reserved.
// Created by: Lennon Cehajic
// Date: December 1st, 2026
// This program calculates the temperature in fahrenheit
// from celsius entered by the user.

#include <iomanip>
#include <iostream>
#include <string>

void calculateTemp() {
    // Declare the variables.
    std::string userTemp;
    float tempCel, tempFah;
    // Get user input of temp in celsius.
    std::cout << "Enter the temperature in celsius: ";
    std::cin >> userTemp;

    // Convert the data to an integer.
    tempCel = std::stof(userTemp);

    // Convert the celsius to fahrenheit.
    tempFah = (1.8) * tempCel + 32;

    // Display the temp in fahrenheit
    std::cout << tempCel << " degrees celsius is ";
    std::cout << std::fixed << std::setprecision(2);
    std::cout << tempFah << " degrees fahrenheit.\n";
}

int main() {
    calculateTemp();
}
