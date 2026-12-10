#include <algorithm>
#include <forward_list>
#include <iostream>
#include <list>
#include <map>
#include <set>
#include <string>
#include <vector>

int main()
{
    //  map(bidirectional iterator)
    std::map<std::string, int> people = {{"Lusine", 20}, {"Ani", 21}, {"Anet", 22}};
    for (auto it = people.begin(); it != people.end(); ++it)
    {
        // it->first = key
        // it->second = value
        if (it->first == "Lusine")
            it->second += 3;
    }
    for (auto it = people.begin(); it != people.end(); ++it)
        std::cout << it->first << " " << it->second << "\n";

    // short variant
    for (const auto &name : people)
        std::cout << name.first << " " << name.second << "\n";

    // vector(random access iterator)
    std::vector<int> numbers = {3, 100, -8, 34, 56, 0};
    // for sort() function we need random access
    std::sort(numbers.begin(), numbers.end());
    for (auto iter = numbers.begin(); iter != numbers.end(); ++iter)
        std::cout << *iter << " ";
    std::cout << "\n";

    // random access allows +3
    auto r = numbers.begin();
    r += 3; 
    std::cout << "Element at +3: " << *r << "\n";
    std::cout << "Size via iterators: " << (numbers.end() - numbers.begin()) << "\n";

    // set(bidirectional iterator)
    std::set<std::string> cars = {"Volvo", "Toyota", "BMW", "Mersedes"};
    std::cout << "Checking if the set is empty: " << cars.empty() << "\n";

    // rbegin/rend(reverse iterator)
    for (auto it = cars.rbegin(); it != cars.rend(); ++it)
        std::cout << *it << " ";
    std::cout << "\n";

    // list(bidirectional iterator)
    std::list<int> lst = {1, 2, 3, 4};
    auto lit = lst.end();
    while (lit != lst.begin())
    {
        --lit;                    // bidirectional allows --
        std::cout << *lit << " "; // 4 3 2 1
    }
    std::cout << "\n";
    // lit += 2;  // No allowed

    // forward_list(forward iterator)
    std::forward_list<int> fl = {10, 20, 30};
    for (auto it = fl.begin(); it != fl.end(); ++it) // միայն ++ կա
        std::cout << *it << " ";
    std::cout << "\n";
    // --it;  // Not allowed

    return 0;
}
