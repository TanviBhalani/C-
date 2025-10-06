#include <iostream>
using namespace std;
#include <string.h>

//Hierarchical inheritance

class Animal {
public:
    void sound() {
        cout << "Animals make sounds." << endl;
    }
};

class Dog : public Animal {
public:
    void bark() {
        cout << "Dog says Woof!" << endl;
    }
};

class Cat : public Animal {
public:
    void meow() {
        cout << "Cat says Meow!" << endl;
    }
};

int main() {
    Dog obj;
    obj.sound();
    obj.bark();

    Cat obj2;
    obj2.sound();
    obj2.meow();

    return 0;
}