#include<iostream>
#include<vector>


//so this vector takes an array and print the elemnt without modifying the array so its essential to 
// define it as const in function parameter
void print_vec_one_per_line(const std::vector<int> &arr){
    for(const auto &x: arr){
        std::cout << x << '\n';
    }

}

int main(){
    print_vec_one_per_line({1, 3, 5, 6, 9});
    return 0;
}