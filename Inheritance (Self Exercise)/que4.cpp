#include <iostream>
using namespace std;
#include <string.h>

//Mutilevel inheritance

class Animal {
public:
    void eat() {
        cout << "I can eat!" << endl;
    }
};

class Mammal : public Animal {
public:
    void walk() {
        cout << "I can walk!" << endl;
    }
};

class Human : public Mammal {
public:
    void speak() {
        cout << "I can speak!" << endl;
    }
};

int main() {

    Human obj;
    obj.eat();
    obj.walk();
    obj.speak();

    return 0;

}