#include <iostream>
#include <utility>
#include <type_traits>

int main()
{
    int a = 10;
    int b = 20;

    a;                  // lvalue
    10;                 // rvalue
    a + b;              // rvalue
    a = b;              // lvalue
    ++a;                // lvalue
    a++;                // rvalue

    std::move(a);       // casts a to an rvalue reference

    int& ref = a;       // lvalue reference
    // int& ref2 = 10;  // Error

    ref = 50;           // Changes a

    int&& rr = 100;     // rvalue reference
    // int&& rr2 = a;   // Error: rvalue -> lvalue

    rr = 200;           //ok

    const int& cr1 = a; // const lvalue reference
    const int& cr2 = 100; // lifetime is extended

    // cr1 = 20;        // Error, cr1 is const

    auto x = a;         // int, creates a copy
    auto& x2 = a;       // int&, reference to a
    const auto& x3 = a; // const int&
    auto&& x4 = a;      // int&, lvalue reference
    auto&& x5 = 100;    // int&&, rvalue reference

    // Both x4 and x5 are lvalue expressions(named variables)

    decltype(a) d1 = 10;       // int(declared type of a)
    decltype(ref) d2 = a;      // int&(declared type of ref)
    decltype(rr) d3 = 100;     // int&&(declared type of rr)

    decltype((a)) d4 = a;      // int&(a is an lvalue expression)
    decltype((rr)) d5 = rr;    // int&(rr is a named lvalue expression)
    decltype((10)) d6 = 10;    // int(10 is a prvalue)
    decltype(std::move(a)) d7 = 100; // int&&(std::move(a)->rvlaue)

    return 0;
}