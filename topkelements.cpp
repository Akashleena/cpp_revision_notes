#include<iostream>
#include<algorithm>
#include<queue>

using namespace std;

vector<int> findTopKLargest(vector<int>& nums, int k){
    priority_queue<int, vector<int>, greater<int>> minHeap;

    for (int num:nums){
        minHeap.push(num); //push not push_back
        if (minHeap.size() > k)
            minHeap.pop();
    }
    
    vector<int> results;
    while (!minHeap.empty()){
        results.push_back(minHeap.top());
        minHeap.pop();
    }

    reverse(results.begin(), results.end()); //reverse a vector

    return results;
}

int main(){
    vector<int> nums = {3, 2, 1, 5, 6, 4};
    int k = 2;
    vector<int> res= findTopKLargest(nums, k);

    for (auto num:res){
        cout << num <<" ";
    }
    return 0;
}