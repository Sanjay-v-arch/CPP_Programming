#include <iostream>
using namespace std;

class Math {
public:
    void add(int a, int b) {
        cout << "Sum (int): " << a + b << endl;
    }
    void add(double a, double b) {
        cout << "Sum (double): " << a + b << endl;
    }
};

int main() {
    Math m;
    m.add(5, 10);       // int version
    m.add(2.5, 3.7);    // double version
    return 0;
}
