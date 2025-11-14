#include <iostream>
#include <queue>

using namespace std;

int main(){
    //priority_queue<int> maxHeap; //default
    
    /*
    priority_queue<type, container, comparator> name;

    type → the type of elements (e.g., int, pair<int, int>, etc.)

    container → underlying data structure, usually vector<type>

    comparator → decides priority order
    */
    priority_queue<int, vector<int>> maxHeap;
    maxHeap.push(10);
    maxHeap.push(5);
    maxHeap.push(6);

    while(!maxHeap.empty()){
        cout<< maxHeap.top()<<" ";
        maxHeap.pop();
    }

    return 0;

}