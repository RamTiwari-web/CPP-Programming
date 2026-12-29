#include <iostream>
#include <string>
using namespace std;

int main()
{
    int age = 20;
    float marks = 85.5f;
    char grade = 'A';
    bool passed = true;
    string name = "Rahul";

    cout << "name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Marks: " << marks << endl;
    cout << "Grade: " << grade << endl;
    cout << "Passed: " << boolalpha << passed << endl;

    return 0;
}