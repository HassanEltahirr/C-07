#include "iter.hpp"
#include <iostream>
void print(int &a)
{
     std::cout << a <<std::endl;
}
int main()
{
    int arr[] = {1, 2, 3, 4, 5,6,6,7,8,9};
    int len  = sizeof(arr) / sizeof(arr[0]);
    iter(arr, len, print);
    std::cout << std::endl;
    return 0;
}