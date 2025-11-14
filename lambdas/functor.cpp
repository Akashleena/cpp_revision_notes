// function object) is just a class or struct that overloads the () operator

#include <iostream>
using namespace std;

struct Printer {
    void operator()(int x) const{
        cout << "Value:" << x << endl;
    }
};

int main() {
    Printer print;
    print(5);
}