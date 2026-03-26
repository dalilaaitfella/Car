#include "car.h"

// Constructor
Car::Car(std::string b, int y) {
    brand = b;
    year = y;
}

// Set brand
void Car::setBrand(std::string b) {
    brand = b;
}

// Set year
void Car::setYear(int y) {
    year = y;
}

// Display info
void Car::displayInfo() const {
    std::cout << "Brand: " << brand << std::endl;
    std::cout << "Year: " << year << std::endl;
}