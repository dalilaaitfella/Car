#include <iostream>
#include "car.h"

int main() {
    // Create a Car object
    Car myCar("Toyota", 2020);

    // Display initial info
    std::cout << "Initial Car Info:" << std::endl;
    myCar.displayInfo();

    std::cout << std::endl;

    // Change the car's brand and year
    myCar.setBrand("Honda");
    myCar.setYear(2022);

    // Display updated info
    std::cout << "Updated Car Info:" << std::endl;
    myCar.displayInfo();

    // Wait for user input before closing
    std::cout << "\nPress Enter to exit...";
    std::cin.get(); // <-- pauses the program

    return 0;
}