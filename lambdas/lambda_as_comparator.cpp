#include <iostream>     // For input/output (cout)
#include <vector>       // For std::vector
#include <algorithm>    // For std::sort
using namespace std;

int main() {
    // Step 1: Create a vector of integers
    vector<int> v = {5, 1, 8, 3, 9, 2};

    // Step 2: Sort the vector in descending order
    // sort(begin, end, comparator)
    // The comparator is a lambda function here:
    //    [] (const int& a, const int& b) { return a > b; }
    // - [] means no captures
    // - (const int& a, const int& b) are the inputs
    // - return a > b; tells sort how to order elements
    sort(v.begin(), v.end(), [] (const int& a, const int& b) {
        return a > b;   // return true if a should come before b
    });

    // Step 3: Print the sorted vector using a range-based for loop
    for (int x : v)
        cout << x << " ";   // Output elements separated by spaces

    return 0; // Step 4: End of program
}
