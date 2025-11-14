// 🧠 Problem with Returning Arrays:
// In C++, you cannot return a raw array like `int arr[100]` directly from a function,
// because arrays decay into pointers and stack-allocated memory is destroyed after return,
// leading to undefined behavior.
//
// ✅ Solution:
// Wrap the array inside a struct (e.g., `struct { int arr[100]; }`) and return the struct by value.
// Our code is perfectly legal, memory-safe, and compiler-optimized (thanks to RVO).
// It's a clean, fixed-size alternative to using `new` or `std::vector` when dynamic sizing isn't needed.


#include<iostream>
using std::cout;
struct arrWrap
{
    int arr[100];
};

struct arrWrap fun()
{
    struct arrWrap x;
    x.arr[0] = 10;
    x.arr[1] = 20;

    return x;
}

int main()
{
    struct arrWrap x = fun();
    cout<< x.arr[0] <<" "<< x.arr[1];
    return 0;
}