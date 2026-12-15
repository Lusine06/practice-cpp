#include <iostream>
#include <type_traits>
#include <concepts>

// 1) usual temaplate

// template <typename T>
// void print(T value)
// {
//     std::cout << value << " ";
// }

// int main()
// {
//     int n;
//     std::cin >> n;
//     float m;
//     std::cin >> m;
//     std::cout << "Usual temaple: " << " ";
//     std::cout << "For int: " << " ";
//     print(n);
//     std::cout << "For float: " << " ";
//     print(m);
//     return 0;
// }

// 2) is_integral_v

// template <typename T>
// void print(T value)
// {
//     static_assert(std::is_integral_v<T>,
//                   "Only integral types are allowed");
// }

// int main()
// {
//     print(5); // ERROR static assertion failed: Only integral types are allowed
//      // print(4.5);
// }

// 3) integral (in C++20)

// template <std::integral T>
// void foo(T value) { std::cout << value << '\n'; }

// int main()
// {
//     foo(5);      // OK
//     foo('a');    // OK
//     // print(5.6); //compile error
// }

// 4)enable_if

// template <typename T>
// typename std::enable_if<std::is_integral<T>::value, void>::type
// print(T value)
// {
//     std::cout << "Integral type\n";
// }

// int main()
// {
//     print(10);
//     // print(3.14); Error
// }

// // OVERALL

// // C++11
// template <typename T>
// typename std::enable_if<std::is_integral<T>::value,void>::type
// print(T value)
// {
//     std::cout << "Integer\n";
// }

// // C++17
// template <typename T>
// std::enable_if_t<std::is_integral_v<T>,void>
// print(T value)
// {
//     std::cout << "Integer\n";
// }

// // C++20
// template <typename T>
//     requires std::integral<T>
// void print(T value)
// {
//     std::cout << "Integer\n";
// }
// or
template <std::integral T>
void print(T value)
{
    std::cout << "Integer\n";
}

int main()
{
    print(10);
    print('A');
}