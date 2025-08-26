#include <iostream>
using namespace std;

class Demo {
public:
    int x;

    // Default constructor
    Demo() {
        x = 0;
        cout << "Default constructor called" << endl;
    }

    // Parameterized constructor
    Demo(int a) {
        x = a;
        cout << "Parameterized constructor called with value " << x << endl;
    }

    // Copy constructor
    Demo(const Demo &d) {
        x = d.x;
        cout << "Copy constructor called with value " << x << endl;
    }
};

int main() {
    Demo d1;          // default
    Demo d2(10);      // parameterized
    Demo d3(d2);      // copy

    return 0;
}
