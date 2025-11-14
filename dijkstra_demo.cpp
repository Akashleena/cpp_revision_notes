#include <bits/stdc++.h>
using namespace std;

pair<int, vector<int>> dijkstra(int n, vector<vector<pair<int, int>>>& adj, int src, int dest){
    const int INF =1e9;
    vector<int> dist(n, INF);
    vector<int> parent(n, -1);

    dist[src] = 0;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, src});

    while (!pq.empty()){
        auto [d, node] = pq.top();
        pq.pop();

        if (d > dist[node])continue;

        for (auto &edge : adj[node]){
            int nei = edge.first;
            int w = edge.second;
            if (dist[node] + w < dist[nei]){
                dist[nei] = dist[node] + w;
                parent[nei]= node;
                pq.push({dist[nei], nei});

            }
        }
    }

    if (dist[dest] == INF) return {INF, {}};

    vector<int>path;
    for (int cur = dest; cur !=-1; cur = parent[cur]){
        path.push_back(cur);
    }

    reverse(path.begin(), path.end());

    return {dist[dest], path};

}

int main(){
    int n = 5;

    vector<vector<pair<int, int>>> adj(n);
    adj[0].push_back({1, 2});
    adj[0].push_back({2, 4});
    adj[1].push_back({2, 1});
    adj[1].push_back({3, 7});
    adj[2].push_back({4, 3});

    int src = 0, dest = 4;

    auto result = dijkstra(n, adj, src, dest);
    int shortestDist = result.first;
    vector<int> path = result.second;

    if (shortestDist == 1e9){
        cout<<"No path exists \n";
    }
    else{
        cout<<"Shortest distnace from"<<src<<"to"<<dest<<" ="<<shortestDist<<"\n Path";
        for (int node : path) 
        cout << node << " ";
        cout<<"\n";
    }


}