/*
A lambda expression can have more power than an ordinary function by having access to variables from the enclosing scope. We can capture external variables from the enclosing scope in three ways using capture clause:

    [&]: capture all external variables by reference.
    [=]: capture all external variables by value.
    [a, &b]: capture 'a' by value and 'b' by reference.
*/

#include <iostream>
#include <vector>
using namespace std;

void print(vector<int> v){
    for (auto x : v) cout << x << " ";
    cout << endl;
}

int main(){
    vector<int> v1, v2;

    //Capture v1 and v2 by reference
    auto byRef = [&] (int m){
        v1.push_back(m);
        v2.push_back(m);
    };

    //Captures all by value so this modifies copies not v1 or v2

    auto byVal = [=] (int m) mutable{
        v1.push_back(m); //modifies the captured copy of v1
        v2.push_back(m);
    };

    //Captures v1 by reference and v2 by value
    auto mixed = [&v1, v2] (int m) mutable{
        v1.push_back(m);
        v2.push_back(m);
    };

    //Push into both
    byRef(20);
    byVal(234);
    mixed(10);

    print(v1); //user defined custom function 
    print(v2);

    return 0;

}