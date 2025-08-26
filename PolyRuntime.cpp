#include <iostream> //Run-time (Virtual Function)
using namespace std;

class Shape {
public:
    virtual void draw() {  // virtual function
        cout << "Drawing a shape" << endl;
    }
};

class Circle : public Shape {
public:
    void draw() override {
        cout << "Drawing a circle" << endl;
    }
};

int main() {
    Shape *s;
    Circle c;
    s = &c;
    s->draw(); // runtime polymorphism
    return 0;
}
