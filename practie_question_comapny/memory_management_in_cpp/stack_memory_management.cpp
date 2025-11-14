#include<iostream>
using namespace std;
void stackExample(){
    int a = 10; //allocated on stack
    double b = 20.5; //allocatd on stack
    cout<< "a" << a <<"b" <<b<<endl;
}//out of scope a and b deallocated here

int main()
{
    stackExample();
    return 0;
}