#include <iostream>
using namespace std;

template <class T>
class Calculator {
    T a, b;
public:
    Calculator(T x, T y) {
        a = x; b = y;
    }
    void add() { cout << "Sum = " << a + b << endl; }
    void sub() { cout << "Diff = " << a - b << endl; }
};

int main() {
    Calculator<int> c1(10, 5);
    c1.add(); c1.sub();

    Calculator<double> c2(2.5, 1.2);
    c2.add(); c2.sub();
}
