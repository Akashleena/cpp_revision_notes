// void get_values_out_params(const int n, int &out1, int &out2){
//     out1 = n;
//     out2 = n + 1;
// }
//supposing you want to return both out1 and ou2 so use struct haha
#include<iostream>
struct Values{
    int x; int y;
};

Values get_values_return_struct(const int n){
    return {n, n+1};
}

int main()
{
    // Values v = get_values_return_struct(5);
    //std::cout<< v.x<<" "<< v.y<<"\n";

    auto[x, y] = get_values_return_struct(5);
    std::cout<< x<<" "<< y<<"\n";
    return 0;
}