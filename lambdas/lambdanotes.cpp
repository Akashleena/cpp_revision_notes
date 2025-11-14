// A lambda is like a tiny inline function that can see things outside of it if you tell it to via the [capture]. It acts like a normal function with (args) and {body}, and it can return something with -> type.

/*
Basic Structure
[capture_list](argument_list) mutable noexcept -> return_type {
    // function body
};

*/
/*
[ ] → What variables from the outside to bring in

( ) → What parameters to accept

{ } → What to do when called

-> return_type → What to return

mutable → Allows changing captured-by-value variables

*/


//C++ 11 introduced lambda expressions to allow inline functions which can be used for short snippets of code that are not going to be reused. Therefore, they do not require a name. They are mostly used in STL algorithms as callback functions.

#include <iostream>
using namespace std;

int main(){

    auto res = [](int x){
        return x + x;
    };
    cout<< res(5);

    return 0;
}
