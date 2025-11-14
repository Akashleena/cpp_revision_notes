#include <boost/thread.hpp>
#include <iostream>

using namespace std;
//function to be executed by the thread
void printMessage(int threadID){
    cout<< " Hello from thread" << threadID <<"\n";

}

int main() {
    boost::thread thread1(printMessage, 1);

    boost::thread threaad2(printMessage, 2);

    thread1.join();
    thread2.join();

    cout<<"Both threads have completed\n";
    return 0;
}