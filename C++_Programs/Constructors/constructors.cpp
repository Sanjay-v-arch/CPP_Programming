#include <iostream>
using namespace std;

class Car {
    string brand;
    int price;
public:
    Car() { // default constructor
        brand = "Unknown";
        price = 0;
    }
    Car(string b, int p) { // parameterized constructor
        brand = b; price = p;
    }
    Car(const Car &c) { // copy constructor
        brand = c.brand;
        price = c.price;
    }
    void show() {
        cout << "Brand: " << brand << ", Price: " << price << endl;
    }
};

int main() {
    Car c1; 
    Car c2("BMW", 5000000);
    Car c3(c2);

    c1.show();
    c2.show();
    c3.show();
}
