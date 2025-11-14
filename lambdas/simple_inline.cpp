#include <iostream>
using namespace std;

// Step 1: Define an inline function
// - "inline" suggests to the compiler to replace the function call
//   with the function body directly (avoids overhead of a call).
// - It's a *hint*, not a strict order (compiler may ignore it).
inline int cube(int s) {
    return s * s * s;  // return cube of input
}

int main() {
    // Step 2: Use inline function like a normal function
    cout << "The cube of 3 is: " << cube(3) << "\n";
    return 0;
}
