#include <iostream>
#include <memory>

using namespace std;

class MyClass {
public:
    MyClass(int value) : data(value) {
        std::cout << "MyClass constructed with data = " << data << std::endl;
    }

    ~MyClass() {
        std::cout << "MyClass with data = " << data << " destructed" << std::endl;
    }

    void display() const {
        std::cout << "Data: " << data << std::endl;
    }

private:
    int data;
};

void uniquePtrExample() {
    // Create a unique_ptr managing a MyClass instance
    unique_ptr<MyClass> ptr1 = make_unique<MyClass>(100);
    ptr1->display();

    // Transfer ownership to ptr2
    unique_ptr<MyClass> ptr2 = move(ptr1);
    if (!ptr1) {
        cout << "ptr1 is now empty." << endl;
    }
    ptr2->display();

    // ptr2 goes out of scope and the MyClass instance is automatically deleted
}

int main() {
    uniquePtrExample();
    return 0;
}

