#include <iostream>
using namespace std;
#include <string.h>

//Mutilevel inheritance

class Vehicle {
public:
    void start() {
        cout << "Vehicle started!" << endl;
    }
};

class Car : public Vehicle {
public:
    void drive() {
        cout << "Car is driving!" << endl;
    }
};

class SportsCar : public Car {
public:
    void turbo() {
        cout << "Turbo mode activated!" << endl;
    }
};

int main() {

    SportsCar sportsCar;
    sportsCar.start();
    sportsCar.drive();
    sportsCar.turbo();

    return 0;
}