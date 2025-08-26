#include <iostream>
using namespace std;

class Student {
public:
    int id;
    string name;

    void display() {
        cout << "ID: " << id << ", Name: " << name << endl;
    }

    // Nested member function
    void input() {
        id = 1; name = "Deepika";
        display(); // calling nested function
    }

    // Member function overloading
    void greet() {
        cout << "Hello!" << endl;
    }
    void greet(string msg) {
        cout << "Hello " << msg << "!" << endl;
    }
};

int main() {
    Student s;
    s.input();
    s.greet();
    s.greet("Deepika");

    // Array of objects
    Student arr[2];
    arr[0].id = 2; arr[0].name = "Alice";
    arr[1].id = 3; arr[1].name = "Bob";
    arr[0].display();
    arr[1].display();

    return 0;
}
