#include<iostream>
using namespace std;
//Declare your functions before the main function!
int addNumbers(int firstNum, int secondNum = 0){
    int combinedValue = firstNum + secondNum;
    return combinedValue;
}
//addNumbers is LOCAL WITHIN the function, so it is not accessible anywhere else other than addNumbers

int main(){
cout<< "answer is"<<addNumbers(1, 2)<<endl;
}
