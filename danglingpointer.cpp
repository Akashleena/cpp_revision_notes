#include <iostream>

int* danglingExample() {
    int* ptr = new int(30);
    delete ptr; // Memory is deallocated
    ptr = nullptr; //After deleting a pointer, set it to nullptr to avoid accidental dereferencing
    return ptr; // ptr is now dangling
}

int main() {
    int* dPtr = danglingExample();
    std::cout << "Dangling pointer value: " << *dPtr << std::endl; // Undefined behavior
    return 0;
}

