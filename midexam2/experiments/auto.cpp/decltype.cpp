#include <iostream>

int main()
{

    int x = 21;

    decltype(x) mm;    // OK(int, uninitialized)
    decltype(x) a = x; // int
    a = 20;            // OK(a is a normal int)

    // with const

    const int value = 30;

    decltype(value) b = 40; // const int(preserves const)
    // b = 50;               // ERROR(b is const)

    // with ref

    int num = 10;
    int &ref = num;

    decltype(ref) c = num; // int&(preserves reference)
    c = 100;               // Changes num through reference c

    // decltype(x) and decltype((x))

    int number = 10;

    decltype(number) d = number;   // int(declared type of number)
    decltype((number)) e = number; // int&

    d = 20; // Changes only d
    e = 30; // Changes number

    // with pointer

    int n = 50;
    int *ptr = &n;

    decltype(ptr) f = ptr; // int*(gets the pointer type)

    *f = 60;     // Changes n
    f = nullptr; // Changes only pointer f

    // with const pointer

    int m = 70;
    int *const cp = &m;

    decltype(cp) g = cp; // int* const (preserves const)

    *g = 80; // OK(pointed value is modifiable)
    // g = nullptr;          // ERROR(g is a const pointer)

    // with auto

    const int original = 90;

    auto h = original;   // int(auto removes const)
    decltype(h) i = 100; // int(gets the type of h)

    i = 200; // OK(i is a normal int)

    // decltype(auto)  ( in () nothing is done,just the type)

    int z = 10;

    decltype(auto) j = z;   // int
    decltype(auto) k = (z); // int&

    j = 20; // Changes only j
    k = 30; // Changes z

    const int xx = 10;

    auto aa = xx;           // int( auto removes const)
    decltype(auto) bb = xx; // const int(preserves const)

    a = 100; // OK(a is int)
    // b = 200;           // ERROR(b is cosnt)

    // with const ref

    const int cv = 100;

    const int &cref = cv;

    decltype(cref) l = cv; // const int&(preserves const and reference)
    // l = 200;              // ERROR( cannot modify const value)

    std::cout << "a = " << a << '\n';
    std::cout << "num = " << num << '\n';
    std::cout << "number = " << number << '\n';
    std::cout << "n = " << n << '\n';
    std::cout << "m = " << m << '\n';
    std::cout << "h = " << h << '\n';
    std::cout << "i = " << i << '\n';
    std::cout << "z = " << z << '\n';

    return 0;
}
