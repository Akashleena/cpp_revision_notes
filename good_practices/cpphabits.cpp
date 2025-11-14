// #include<algorithm>
// // // Advice 1: use a newline \n character over endl because it also flushes the buffer which takes extra time
// // //Advice 2: Use a range based for loop if you don't care about the index
// #include<vector>
// void train_model(const std::vector<int> &data, auto &model){
//     for (const auto&x: data){
//         model.update(x);
//     }
// }
// // //Advice 3 Q. find the index of the first positive number in a vector

// void know_your_algorithms(){
//     const std::vector<int> data = {-1, -3, -5, 8, 15, -1};

//     std::size_t first_pos_idx;
//     for(std::size_t i=0; i < data.size(); ++i){
//         if(data[i] > 0){
//             first_pos_idx = i;
//             break;
//         }
//     }
// }

// //instead of reinventing the wheel consider if there is an algo which already does it 
// void know_your_algos(){
// const std::vector<int> data = {-1, -3, -5, 8, 15, -1};

// const auto is_positive = [](const auto &x){ return x > 0; };
// auto first_pos_it = std::find_if(
//     data.cbegin(),
//     data.cend(),
//     is_positive);
// }

// //Advice 4: instead of using a C type array like a pointer use a standard array to avoid typos

// //exmaple of c type array is

// void f(int *arr, int n){
//     //whatever
// }

// void using_c_array() {
//     const int n = 256;
//     int arr[n] = {0};

//     f(arr, n);
// }

// // example of standard array

// template<std::size_t size>
// void better_f(std::array<int, size> &arr){
//     //whatever
// }

// void using_c_array(){
//     const int n = 256;
//     std::array<int, n> arr{};
//     better_f(arr);
// }

// Did you know operator square brackets inserts the element into the map
//if it doesn't already exists

// Q. you are given a map of word counts and you pass two words and return the word with greater count in the map
// #include<string>
// #include<iostream>
// const std::string &
// more_frequent(const std::unordered_map<std::string, int> &word_counts,
//               const std::string &word1,
//               const std::string &word2) {
    
//     return word_counts[word1] > word_counts[word2] ? word1 : word2;

//               }

// int main(){
//     std::cout<< more_frequent({{"hello", 1}, {"yolo", 2}, {"aleena", 3}}, "yolo", "aleena");

// }

/*
error: passing ‘const std::unordered_map<...>’ as ‘this’ argument discards qualifiers [-fpermissive]
Why This Happens:

word_counts[word1] might insert word1 if it’s not already in the map.

But your word_counts is a const reference, so it must not be modified.

That’s why this usage is illegal.
*/

// SOlution : return word_counts.at(word1) > word_counts.at(word2) ? word1 : word2;

//correct solution
#include<string>
#include<iostream>
#include<unordered_map>
const std::string &
more_frequent(const std::unordered_map<std::string, int> &word_counts,
              const std::string &word1,
              const std::string &word2) {
    
    return word_counts.at(word1) > word_counts.at(word2) ? word1 : word2;

              }

int main(){
    std::cout<< more_frequent({{"hello", 1}, {"yolo", 2}, {"aleena", 3}}, "brandon", "aleena");

}
