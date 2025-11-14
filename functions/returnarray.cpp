//Return a dynamically allocated array pointer
#include<iostream>
using namespace std;
int *fun()
{
    int *arr = new int[100];
    arr[0] = 10;
    arr[1] = 20;

    return arr;
}
int main()
{
    int *ptr = fun();
    cout<< ptr[0]<<" "<<ptr[1];
    delete[] ptr;
    return 0;
}