//Before lambdas were introduced in C++11, functors were the main way to pass custom logic into STL algorithms like sort, for_each, etc.
//A functor (short for function object) is just a class or struct that overloads the () operator so that an object of that class can be called like a function.

//It’s basically: object that acts like a function.
#include <algorithm>
#include<iostream>
#include <vector>
using namespace std;

struct DoublePrinter {
    void operator()(int x) const{
        cout << 2 * x <<" ";
    }
};

int main(){
    vector<int> nums{1, 2, 3, 4};
    for_each(nums.begin(), nums.end(), DoublePrinter());
}