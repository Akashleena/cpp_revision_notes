//Concept of init captures
#include <iostream>
using namespace std;

int x = 4;

int main() {
    auto y = [&r = x, x = x+1]()->int {
                 r += 2;       // modifies the global x
                 return x+2;   // uses the inner x (5)
             }();  // immediately invoked

    cout << "y = " << y << endl;
    cout << "outer x = " << x << endl;

    return 0;
}
