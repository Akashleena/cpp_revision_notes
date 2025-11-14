// The last function calls to go on the stack are resolved first! USE THE STACK! Play some Magic!
#include<iostream>
using std::cout;
int getFactorial(int number){
    int sum;
    if(number == 1)
    sum = 1;
    else
    sum = getFactorial(number - 1) * number;
    return sum;
}

int main()
{
    cout<<getFactorial(5);
}