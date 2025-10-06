#include<iostream>
using namespace std;
#include <string.h>

//Simple/Single level inheritance

class Shape{
    public:
        void draw(){
           cout << "Drawing is an Art." << endl;
        }
};

class Circle : public Shape{
    public: 
      void drawcircle(){
         cout << "Draw a Circle." << endl;
      }
};

int main(){

    Circle obj;
    obj.draw();
    obj.drawcircle();

    return 0;
}