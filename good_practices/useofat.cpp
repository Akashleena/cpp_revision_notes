// Did you know operator square brackets inserts the element into the map
// if it doesn't already exists

// Q. you are given a map of word counts and you pass two words and return the word with greater count in the map
#include<string>
#include<iostream>
const std::string &
more_frequent(const std::unordered_map<std::string, int> &word_counts,
              const std::string &word1,
              const std::string &word2) {
    
    return word_counts[word1] > word_counts[word2] ? word1 : word2;

              }

int main(){
    std::cout<< more_frequent({{"hello", 1}, {"yolo", 2}, {"aleena", 3}}, "yolo", "aleena");

}

/*
error: passing ‘const std::unordered_map<...>’ as ‘this’ argument discards qualifiers [-fpermissive]
Why This Happens:

word_counts[word1] might insert word1 if it’s not already in the map.

But your word_counts is a const reference, so it must not be modified.

That’s why this usage is illegal.
*/

//IMP: SIMPLY Trying to look up a word in the map with [] adds the value to the map with a count of zero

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
