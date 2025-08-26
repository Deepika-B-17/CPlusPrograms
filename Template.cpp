#include <iostream>
using namespace std;

// Generic template
template <typename T>
T add(T a, T b) {
    return a + b;
}

int main() {
    cout << add<int>(3, 4) << endl;       // int
    cout << add<double>(2.5, 4.3) << endl; // double
    return 0;
}
