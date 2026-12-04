#include <iostream>
#include <type_traits>
#include <boost/type_index.hpp>

using boost::typeindex::type_id_with_cvr;

template <typename T>
typename std::remove_reference<T>::type&&
move_exp(T&& t)
{
    std::cout << "Inside move_exp";

    std::cout << "T: "<< type_id_with_cvr<T>().pretty_name()<< '\n';

    std::cout << "t: "<< type_id_with_cvr<decltype(t)>().pretty_name()<< '\n';

    std::cout << "Return type: "<< type_id_with_cvr<typename std::remove_reference<T>::type&&>().pretty_name()<< '\n';

    return static_cast<typename std::remove_reference<T>::type&&>(t);
}

int main()
{
    int a = 10;

    std::cout << "testing lvalue ";

    auto&& x = move_exp(a);

    std::cout << "result x: " << x << '\n';

    std::cout << "testing rvalue ";

    std::cout << "result" << move_exp(20) << '\n';

    return 0;
}