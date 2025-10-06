#include <iostream>
using namespace std;

int main(){
    int num;
    int sum = 1;

    cout << "Enter any number: ";
    cin >> num;

    if (num < 0){
        num = -num;
    }

    for (num > 0; num /= 10;){
        sum++;
    }

    cout << "Total number of digits: " << sum << endl;

}

