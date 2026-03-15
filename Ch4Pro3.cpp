/*

Code File Name: Chapter4Exercise23.cpp

Programmer: Avery Ayers

Due Date: 03/15/2026

Requirements: Create a program that can determine the area of various
2d geometric objects.


//////////////////// PSEUDO CODE //////////////////// 
- Determine which function the user would like to use
    - If Circle
        - Instantiate PI
        - Ask user for radius
        - Calculate values
        - Display result
    - If Rectangle
        - Ask user for length and width
        - Calculate values
        - Display result
    - If Triangle
        - Ask user for base and height
        - Calculate values
        - Display result
*/

#include <iostream>
#include <cmath>

int main() {
    int option;
    std::cout << "Geometry calculator\n"
              << "\t1. Calculate the Area of a Circle\n"
              << "\t2. Calculate the Area of a Rectangle\n"
              << "\t3. Calculate the Area of a Triangle\n"
              << "\t4. Quit\n"           
              << "Enter your choice(1-4): ";
    std::cin >> option;
    double answer;
    if(option == 1) {
        // Area of circle
        double pi = 3.14159;
        double radius;
        std::cout << "\nWhat is the radius of your circle: ";
        std::cin >> radius;

        answer = pi * std::pow(radius, 2);
    } else if(option == 2) {
        // Area of Rectangle
        double length;
        double width;
        std::cout << "\nWhat is the length of the rectangle: ";
        std::cin >> length;
        std::cout << "\nWhat is the width of the rectangle: ";
        std::cin >> width;
        answer = length * width;

    } else if(option == 3) {
        // Area of Triangle
        double base;
        double height;
        std::cout << "\nWhat is the length of the triangle's base: ";
        std::cin >> base;
        std::cout << "\nWhat is the triangle's height: ";
        std::cin >> height;
        answer = base * height *0.5;
    } else {
        std::cout << "\nGoodbye!\n";
        std::exit(0);
    }

    std::cout << "\nThe result is: " << answer << "\n";
}