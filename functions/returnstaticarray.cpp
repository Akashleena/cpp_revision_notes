#include<iostream>
using std::cout;
int *fun()
{
    static int arr[100];

    arr[0] = 10;
    arr[1] = 20;

    return arr;
}

int main()
{
    int *ptr = fun();
    cout<< ptr[0]<<" "<<ptr[1];
    return 0;
}