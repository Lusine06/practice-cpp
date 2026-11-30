#include <iostream>
using namespace std;

class MyClass {
    int y = 10;

public:
    void change() {
        auto lambda = [this]() {
            y = 100; // Changes the class member y
        };

        lambda();
        cout << "Class y: " << y << endl;
    }
};

int main() {
    MyClass obj;
    obj.change();

    int y = 20;

    // Capture y by value
    // mutable let's modify only the copy created inside the lambda, not the original y
    auto foo1 = [y]() mutable { 
        y = 30;
    };
    foo1();
    cout << "Value capture: " << y << endl; // 20

    // No capture
    // auto foo2 = []() {
    //     y = 40; // ERROR(y is not captured)
    // };

    // Capture y by reference
    auto foo3 = [&y]() {
        y = 50;
    };
    foo3();
    cout << "Reference capture: " << y << endl; // 50

    // Capture all used variables by value
    auto foo4 = [=]() mutable {
        y = 60;
    };
    foo4();
    cout << "Default value capture: " << y << endl; // 50


    return 0;
}