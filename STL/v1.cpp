#include<iostream>
#include <vector>
using namespace std;

int main() {
    //vector <int> vec; //size = 0

    vector<int> vec1 = {2, 3, 4};

    //vector <int> vec1 (3, 10); //size = 3, elements = 10

    vector <int> vec2 (vec1); //same elements as vec1

    for(int val : vec2) {
        cout << val << " ";

    }

    return 0;
}