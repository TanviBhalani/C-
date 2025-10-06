#include <iostream>
using namespace std;
#include <string.h>

//Simple/Single level inheritance

class Account{

    public :
    void deposit(){
        cout << "Deposit money into account." << endl;
    }
};

class Savings : public Account{
    public :
    void earninterest(){
        cout << "Earning interest on savings.";
    }
};

int main(){
    
    Savings obj;
    obj.deposit();
    obj.earninterest();

    return 0;
}