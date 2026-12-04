#include <iostream>
#include <initializer_list>

class Vector {
public:
    Vector(int size, int value) {
        std::cout << "Regular constructor \n";
    }

    // Vector(std::initializer_list<int> values) {
    //     std::cout << "Initializer_list constructor \n";
    // }  //when we comment 2nd constr., both call the 1st constr.
};

int main() {
    Vector v1{3, 5};  // with {} constr.-> [3,5] : with () constr. -> [5,5,5]
    Vector v2(3, 5);  // [5,5,5]
    Vector v{3, 5.5}; // error
}