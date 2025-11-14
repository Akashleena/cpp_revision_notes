#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main()
{
vector<int> numbers{1, 2, 3, 4, 5, 6};

for_each(numbers.begin(),
numbers.end(),
[] (int y)
{
    cout << y << endl;
});

return 0;
}