#include <iostream>
using namespace std;

class Student {
    string name;
    int marks;

    void displayDetails() {   // private function
        cout << "Name: " << name << ", Marks: " << marks << endl;
    }

public:
    void setData(string n, int m) {
        name = n;
        marks = m;
        show(); // calling another member function (nested call)
    }

    void show() {
        displayDetails(); // nested call
    }
};

int main() {
    Student s1;
    s1.setData("Mahesh", 95);
    return 0;
}
