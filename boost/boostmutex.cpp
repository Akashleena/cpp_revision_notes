#include <boost/thread.hpp>
#include <iostream>
#include <vector>

using namespace std;

const int NUM_THREADS = 5;
const int INCREMENTS_PER_THREAD = 10000;

int counter = 0; //shared data
boost::mutex mtx; //mutex to protect counter

void incrementCounter(int threadID){
    for(int i=0; i < INCREMENTS_PER_THREAD; i++){
        //lock the mmutex before modifying the counter
        boost::mutex::scoped_lock lock(mtx);
        ++counter;
        cout << "Thread " << threadID << " incremented counter to " << counter << "\n";
        //mutex is automatically released when lock ges out of scope
    }
}

int main(){
    vector<boost::thread> threads;

    for (int i=0; i < NUM_THREADS; ++i){
        threads.push_back(boost::thread(&incrementCounter, i));
    }

    //Wait for all threads to finish
    for (auto &t : threads){
        t.join();
    }

    cout<< "Final counter value:" <<counter<< "\n";
    return 0;

}

