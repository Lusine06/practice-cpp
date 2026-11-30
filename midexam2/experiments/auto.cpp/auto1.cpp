#include <iostream>

int main()
{

    // auto and initialization

    // auto x;          // ERROR(auto needs an initial value)
    auto x = 10; // int

    // auto and references

    int num = 10;
    int &ref = num;

    auto a = ref;  // int (auto creates a copy)
    auto &b = ref; // int&(b refers to the original variable)

    a = 99; // Changes  a, num still = 10
    b = 99; // Changes num through b

    // auto and const

    const int value = 20;

    auto c = value;        // int(auto removes const)
    auto &d = value;       // const int& (const is preserved)
    const auto e = value;  // const int
    const auto &f = value; // const int&

    // auto and const ref

    int number = 30;
    const int &cref = number;

    auto g = cref;          // int(const and reference are removed)
    auto &h = cref;         // const int&
    const auto &i = number; // const int&(can't change through i)

    g = 40; // Changes only g
    h;      // h refers to number but can't modify it
    i;      // i also cannot modify number

    // const pointer

    int n = 50;
    int *const p = &n; // Pointer can't change its address

    auto j = p;  // int*(top-level const is removed)
    auto &k = p; // int* const&(const pointer is preserved)

    j = nullptr; // OK,we can modify j
    // p = nullptr;      // ERROR(p is const)

    //pointer to const

    const int m = 60;
    const int *ptr = &m; // Pointer can change, value cannot

    auto l = ptr; // const int*(pointed-to const is preserved)

    // *l = 70;          // ERROR(cannot modify the pointed value)
    l = nullptr; // OK(pointer  is not const)

    // pointer to const and constr pointer

    const int *const cp = &m;

    auto q = cp;  // const int* (top-level const is removed)
    auto &r = cp; // const int* const&(both consts are preserved)

    q = nullptr; // OK(q can point somewhere else)
    // *q = 80;           // ERROR(pointed value is const)
    // r = nullptr;       // ERROR(r refers to a const pointer)

    // auto* and auto& with pointers

    int *original = &n;

    auto *s = original; // int*(creates another pointer)
    auto &t = original; // int*&(refers to the original pointer)

    *s = 100;    // Changes n
    t = nullptr; // Changes original pointer 

    const auto &temp = 100; // const int&
    // temp = 200;           // ERROR(cannot modify a const reference)

    auto copy = 100; // int(just copy)
    copy = 200;      // OK


    std::cout << "num = " << num << '\n';
    std::cout << "a = " << a << '\n';
    std::cout << "b = " << b << '\n';
    std::cout << "n = " << n << '\n';

    return 0;
}
