#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() {   // virtual for runtime polymorphism
        cout << "Animal sound" << endl;
    }
};

class Dog : public Animal {
public:
    void sound() override {
        cout << "Bark" << endl;
    }
};

class Cat : public Animal {
public:
    void sound() override {
        cout << "Meow" << endl;
    }
};

int main() {
    Animal *a;
    Dog d;
    Cat c;

    a = &d; a->sound();  // Bark
    a = &c; a->sound();  // Meow
}
