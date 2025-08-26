#include <iostream>
using namespace std;

class Person {
public:
    string name;
    void setName(string n) { name = n; }
};

class Student : public Person {  // Inheriting Person
public:
    int roll;
    void setRoll(int r) { roll = r; }
    void display() {
        cout << "Name: " << name << ", Roll: " << roll << endl;
    }
};

int main() {
    Student s;
    s.setName("Mahesh");
    s.setRoll(101);
    s.display();
}
