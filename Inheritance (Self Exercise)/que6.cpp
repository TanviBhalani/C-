#include <iostream>
using namespace std;
#include <string.h>

//Multiple level inheritance

class Institution {
public:
    void name() {
        cout << "This is an educational institution." << endl;
    }
};

class School : public Institution {
public:
    void level() {
        cout << "This is a school." << endl;
    }
};

class HighSchool : public School {
public:
    void grade() {
        cout << "This is a high school grade." << endl;
    }
};

int main() {

    HighSchool obj;
    obj.name();
    obj.level();
    obj.grade();

    return 0;
}