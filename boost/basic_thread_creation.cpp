#include <boost/thread.hpp>
#include <iostream>

using namespace std;

//Function to be exceuted by the thread
void printMessage(int threadID){
    cout<< "Hello from thread" << threadID<<"\n";

}

int main(){

    boost::thread thread1(printMessage, 1);

    boost::thread thread2(printMessage, 2);

    //wait for both threads to finshi execution
    thread1.join();
    thread2.join();

    return 0;

}