// Write a C++ program that:

// 1. Initializes a vector with {10, 20, 30, 40, 50}.
// 2. Displays the first element using front().
// 3. Displays the last element using back().
// 4. Displays the element at index 2.
// 5. Changes the element at index 1 to 100.
// 6. Removes the last element using pop_back().
// 7. Displays the updated vector.

#include<iostream>
#include<vector>
using namespace std;

int main() {
    vector<int>vec = {10, 20 , 30, 40 , 50};
    cout << "First element = " << vec.front() << endl;
    cout << "Last elememt = " << vec.back() << endl;
    cout << "Element at idx 2 = " << vec[2] << endl;
    cout << "Vector = ";
    for(int val : vec) {
        cout << val << " ";
    } 
    cout << endl;

    vec[1] = 100;
    vec.pop_back();

    cout << "Updated vector = ";
    for(int u : vec) {
        cout << u << " ";

    }

    return 0;


}