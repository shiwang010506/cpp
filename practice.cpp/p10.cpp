//Take 5 integers as input in an array and calculate their sum using a for-each loop.

#include <iostream>
using namespace std;

int main() {
    int n;
    
    cout << "Enter the no of elements: ";
    cin >> n;

    int arr[n];
    int sum = 0;

    cout << "Enter the elements: ";

    for(int i = 0; i< n; i++) {
        cin >> arr[i];
    }

    for(int x : arr) {
        sum += x;
    }

    cout << sum;
    return 0;

}