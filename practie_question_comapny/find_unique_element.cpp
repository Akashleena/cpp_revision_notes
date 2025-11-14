#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

vector<int> findUnique(vector<int> nums){
unordered_map<int, int> freqmap;
for (int num:nums){
    freqmap[num]++;
}
vector<int> result;
for (auto it:freqmap)
{
    if (it.second == 1)
    result.push_back(it.first);
}

return result;

}

int main()
{
    vector<int> res = findUnique({1, 12, 1, 3, 5, 6, 6, 7, 5, 12, 8, 10, 13});
    for (auto r: res)
    {
        cout << r <<" ";
    }
    return 0;
}