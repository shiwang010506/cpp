//Write a C++ program that:

// 1. Takes n as input.
// 2. Creates an empty integer vector.
// 3. Takes n integers from the user using push_back().
// 4. Displays all elements using a for each loop.
// 5. Displays the size of the vector using size().

#include<iostream>
#include<vector>
using namespace std;

int main() {
    int n;
    cout<< "enter the size of vector: ";
    cin >> n;

    cout << endl;

    vector <int> vec;

    int x;
    cout << "Enter the elements: ";
    for (int i = 0; i< n; i++) {
        cin >> x;
        vec.push_back(x);
    }

    cout << "Finally vector = ";

    for(int val : vec) {
        cout << val << " ";
    }

    cout << endl;

    cout <<"size = " << vec.size();

    return 0;

}