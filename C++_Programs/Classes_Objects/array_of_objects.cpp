#include <iostream>
using namespace std;

class Employee {
    int id;
    string name;
public:
    void setData(int i, string n) {
        id = i; name = n;
    }
    void display() {
        cout << "ID: " << id << ", Name: " << name << endl;
    }
};

int main() {
    Employee emp[3]; // array of objects
    emp[0].setData(101, "Ram");
    emp[1].setData(102, "Sam");
    emp[2].setData(103, "Raj");

    for(int i=0; i<3; i++)
        emp[i].display();
}
