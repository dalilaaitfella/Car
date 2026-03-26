#ifndef CAR_H
#define CAR_H

#include <string>
#include <iostream>

class Car {
private:
    std::string brand;
    int year;

public:
    Car(std::string b, int y); // Constructor
    void setBrand(std::string b);
    void setYear(int y);
    void displayInfo() const;
};

#endif