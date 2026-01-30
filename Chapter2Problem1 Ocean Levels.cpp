/* Code File Name: Chapter2Problem1 Ocean Levels
Programmer: Landen McKee
Date: 1/30/2026
Requirements: Assuming the ocean's level is currently rising at about 1.5 milimeteres per year, write a program that displays:
The number of milimeters higher than the current level that the ocean's level be in 5 years
The number of milimeters higher than the current level that the ocean's level will be in 7 years
The number of milimeters higher than the current level that the ocean's level will be in 10 years.
*/ 


#include <iostream>

int main()
{
    int oceanlevel, milimeters, total1, total2, total3;
    milimeters = 1.5;
        std::cout << "Please enter what the current ocean level is at: ";
    std::cin >> oceanlevel;
    std::cout << "Your current ocean level is at: " << oceanlevel <<  std::endl;
    total1 = (milimeters + 5.0) + oceanlevel;
    std::cout << "After 5 years, your current ocean level will be at: " << total1 << std::endl;
    total2 = (milimeters + 7.0) + oceanlevel;
    std::cout << "After 7 years, your current ocean level will be at: " << total2 << std::endl;
    total3 = (milimeters + 10.0) + oceanlevel;
    std::cout << "After 10 years, your current ocean level will be at: " << total3 << std::endl;
}

