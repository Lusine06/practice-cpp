#include <iostream>
#include <type_traits>

int& foo_i(int& i)
{
    std::cout << "Lvalue overload \n";
    return i;
}

int&& foo_i(int&& i)
{
    std::cout << "Rvalue overload \n";
    return static_cast<int&&>(i);
}

template <typename T>
T&& my_forward(typename std::remove_reference<T>::type& t)
{
    return static_cast<T&&>(t);
}

template <typename T>
T&& my_forward(typename std::remove_reference<T>::type&& t)
{
    return static_cast<T&&>(t);
}

template <typename T>
void check(T&& t)
{
    foo_i(my_forward<T>(t));
}

int main()
{
    int a = 10;

    check(a);
    check(20);

    return 0;
}