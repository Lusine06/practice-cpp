#include <iostream>
#include <vector>
#include <iterator>

template <typename It, typename Compare>
void merge(It first, It mid, It last, Compare compare)
{
    std::vector<int> L(first, mid);
    std::vector<int> R(mid, last);
    
    size_t i = 0, j = 0;
    It k = first;

    while (i < L.size() && j < R.size())
    {
        if (compare(L[i], R[j])) 
            *k++ = L[i++];
        else
            *k++ = R[j++];
    }
    while (i < L.size())
        *k++ = L[i++];
    while (j < R.size())
        *k++ = R[j++];
}

template <typename It, typename Compare>
void mergeSort(It first, It last, Compare compare)
{
    if (last - first < 2)
        return;

    It mid = first + (last - first) / 2;

    mergeSort(first, mid, compare);
    mergeSort(mid, last, compare);
    merge(first, mid, last, compare);
}

int main()
{
    std::vector<int> A = {5,13,21, 2, 4, 8, 3, 11, 9, 1, 7};
    int count = 0; 

    auto mid = A.begin() + A.size() / 2;

    auto firstHalf = [&count](int a, int b)
    {
        ++count;
        bool aOdd = (a % 2 != 0);
        bool bOdd = (b % 2 != 0);

        if (aOdd != bOdd)
            return aOdd; 
        if (aOdd)
            return a < b; 
        return a > b;     
    };

    auto secondHalf = [&count](int a, int b)
    {
        ++count;
        return a > b;
    };

    mergeSort(A.begin(), mid, firstHalf);
    mergeSort(mid, A.end(), secondHalf);

    for (int x : A)
        std::cout << x << " ";
    std::cout << "\nLambda calls = " << count << "\n";

    return 0;
}
