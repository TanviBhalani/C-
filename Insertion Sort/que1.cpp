#include <iostream>
using namespace std;

int main(){
    // insertion sort

    int n;

    cout << "Enter the number of element in array : ";
    cin >> n;

    int arr[n];

    for(int i=0; i<n; i++){
        cout << "Enter the Element : ";
        cin >> arr[i];
        cout << endl;
    }

    int pass = 1;

    for(int i=1; i<n; i++){
        int key = arr[i];
        int j=i-1;
        while(j>=0 && key<arr[j])
        {
            arr[j+1] = arr[j];
        }
         arr[j+1] = key;
    }

    for(int a : arr){
        cout << a << "-";
    }

    return 0;
}