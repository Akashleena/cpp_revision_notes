
#include <iostream>
#include <vector>
using namespace std;

void print(vector<int> v){
    for (auto x : v) cout << x << " ";
    cout << endl;
}
int main(){

vector<int> v1 = {20, 30, 100};
print(v1);
auto overwrite = [&v1](int m) {
    v1[0] = m;
};

overwrite(10);
print(v1);

return 0;
}