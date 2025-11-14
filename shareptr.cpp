#include <iostream>
#include <memory>

using namespace std;

class MyClass {
public:
    MyClass(int value) : data(value) {
        cout << "MyClass constructed with data = " << data << endl;
    }

    ~MyClass() {
        cout << "MyClass with data = " << data << " destructed" << endl;
    }

    void display() const {
        std::cout << "Data: " << data << endl;
    }

private:
    int data;
};

void sharedPtrExample() {
    shared_ptr<MyClass> ptr1 = make_shared<MyClass>(200);
    {
        shared_ptr<MyClass> ptr2 = ptr1; // Shared ownership
        ptr2->display();
        cout << "Reference count: " << ptr1.use_count() << endl;

    } // ptr2 goes out of scope

    cout << "Reference count after ptr2 is destroyed: " << ptr1.use_count() << endl;
    ptr1->display();
} // ptr1 goes out of scope, and the MyClass instance is deleted

int main() {
    sharedPtrExample();
    return 0;
}
