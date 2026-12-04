#include <iostream>
#include <cassert>

int main()
{
    // constexpr int size = -10;
    // static_assert(size > 0, "Size must be positive");  compile error

    int age = 21;

    assert(age >= 20);

    std::cout << "Access granted\n";

    int x = 10;
    int y = 0;

    constexpr int size = 10;

    static_assert(size > 0, "Size must be positive");

    std::cout << "Program is running\n";

    assert(y != 0);  // assertion failed

    std::cout << x / y << '\n'; // this line won't run

    return 0;
}