#include<iostream>
#include <string>
using namespace std;


struct student {
    string name;
    int age;
    char grade;
};


int main() {
    student s1;
    s1.name = "Rahul";
    s1.age = 20;
    s1.grade = 'B';

    cout << "Name: " << s1.name << "\n";
    cout << "Age: " << s1.age << "\n";
    cout << "Grade: " << s1.grade << "\n";

    return 0;

}