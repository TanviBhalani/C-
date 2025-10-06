#include <iostream>
using namespace std;

//Hierarchical inheritance

class Vehicle {
public:
    void type() {
        cout << "This is a vehicle." << endl;
    }
};

class Car : public Vehicle {
public:
    void carFeature() {
        cout << "Cars have 4 wheels." << endl;
    }
};

class Bike : public Vehicle {
public:
    void bikeFeature() {
        cout << "Bikes have 2 wheels." << endl;
    }
};

int main() {
    Car obj;
    obj.type();
    obj.carFeature();

    Bike obj2;
    obj2.type();
    obj2.bikeFeature();

    return 0;
}

