/*
Functions defined inside a class body are automatically inline.

To explicitly make a function inline when defined outside, use the inline keyword.
*/
#include<iostream>
using namespace std;
// Source: GeeksforGeeks
class S {
public:
    int square(int s);  // Step 1: Declare function prototype
};

// Step 2: Define function outside the class with "inline"
inline int S::square(int s) {
    return s * s;
}

int main() {
    S obj;  // Step 1: Create an object of class S
    
    int num = 5;
    
    // Step 2: Call inline function through object
    cout << "The square of " << num << " is: " << obj.square(num) << "\n";

    return 0; // Step 3: End of program
}
