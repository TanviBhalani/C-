#include <iostream>
using namespace std;
#include <string.h>

//Multiple level inheritance

class Shape {
public:
    void draw() {
        cout << "Drawing a shape." << endl;
    }
};

class Color {
public:
    void fill() {
        cout << "Filling with color." << endl;
    }
};

class ColoredShape : public Shape, public Color {
public:
    void describe() {
        cout << "This is a colored shape." << endl;
    }
};

int main() {
    
    ColoredShape obj;
    obj.draw();
    obj.fill();
    obj.describe(); 

    return 0;
}