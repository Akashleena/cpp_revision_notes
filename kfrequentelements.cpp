#include <vector>
#include <unordered_map>
#include <queue>
#include <algorithm>
#include <iostream>
using namespace std;

vector<int> solution(vector<int>& nums, int k) {
    unordered_map<int, int> freq_map;
    for (int num : nums)
        freq_map[num]++;


    auto cmp = [](pair<int, int> a, pair<int, int> b){
        if (a.second == b.second)
        return (a.first<b.first);
        return (a.second>b.second);
    };//remember to put a semicolon after lambda

    priority_queue<pair<int,int>, vector<pair<int,int>>, decltype(cmp)> minHeap(cmp);

    for (auto it:freq_map){
        minHeap.push(it);
        if (minHeap.size()>k)
        minHeap.pop();
    }

    vector<int> result;
    while (!minHeap.empty()){
        result.push_back(minHeap.top().first);
        minHeap.pop();

    }
    return result;
}


int main(){
    vector<int> nums = {3, 3, 6, 6, 6, 4, 4, 5, 4, 1};
    int k = 2;
    vector<int> res= solution(nums, k);

    for (auto num:res){
        cout << num <<" ";
    }
    return 0;
}