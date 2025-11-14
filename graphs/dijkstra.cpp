#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

typedef pair<int, int> pii; //pair to represent node and a distance
unordered_map<char, unordered_map<char, int>> createGraph(){
    unordered_map<char, unordered_map<char, int>> graph;
    graph['A'] = {{'B', 1}, {'C', 4}};
    graph['B'] = {{'A', 1}, {'C', 2}, {'D', 5}};
    graph['C'] = {{'A', 4}, {'B', 2}, {'D',1}};
    graph['D'] = {{'B', 5}, {'C', 1}};
    return graph;
}

unordered_map<char, int> dijkstra(unordered_map<char>, unordered)