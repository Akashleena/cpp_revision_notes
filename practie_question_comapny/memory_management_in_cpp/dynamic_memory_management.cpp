#include <iostream>
using namespace std;
void heapExample(){
    //single object allocation

    int* ptr = new int; //allocate memory for integer
    *ptr = 42;
    cout<<"value pointed by ptr"<< *ptr << endl;
    delete ptr; //deallocate memory

    //allocate memory for an array of 5 integers
    int* arr = new int[5];
    for (int i=0; i<5; i++){
        arr[i] = i*10;
        cout<< "arr[" <<i<<"] ="<< arr[i]<<endl;
    }

    delete[] arr; //deallocate array memory
}


int main(){
    heapExample();
    return 0;
}