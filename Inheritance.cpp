#include <iostream>
using namespace std;

class Animal {
public:
    void sound() {
        cout << "Animals make sound" << endl;
    }
};

class Dog : public Animal { // Inheritance
public:
    void sound() {
        cout << "Dog barks" << endl;
    }
};

int main() {
    Dog d;
    d.sound();    // overridden method
    d.Animal::sound(); // base class method
    return 0;
}
