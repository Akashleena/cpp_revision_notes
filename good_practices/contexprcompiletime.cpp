// Red flag: DOing work at run time which could have been done at compile time

//example take user input and calculate sum to all number from 1 to input number you can do this in complie tiem using contexpr
#include<iostream>
constexpr int sum_of_1_to_n(const int n){
    return n * (n + 1) / 2;
}

void uses_sum(){
    const int limit = 10;
    auto traingle_n = sum_of_1_to_n(limit);
    std::cout <<traingle_n;
}

int main(){
    uses_sum();
    return 0;
}