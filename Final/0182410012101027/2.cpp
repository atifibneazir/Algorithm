#include <bits/stdc++.h>
using namespace std;

vector<pair<int,int>> graph[1001];       // Adjacency list: (neighbor, weight)
int visit[1001];     // Visit array
int n, e;      // n = number of nodes, e = number of edges

void DFS(int start){
    visit[start] = 1;           // Mark the node as visited
    cout << start << " ";     // Print the node when you visit it
    for (int j = 0; j < graph[start].size(); j++){
    
        int node = graph[start][j].first;     // neighbor
        int w = graph[start][j].second;       // weight (not used here)
        if (visit[node] == 0){
            DFS(node);     // Recursive call for unvisited neighbor
        }
    }
}

int main(){

    cin >> n >> e;
    int u, v, w;

    // Read the directed weighted edges
    for (int i = 0 ; i < e ; i++){
        cin >> u >> v >> w;
        graph[u].push_back({v, w});     // Directed edge u -> v with weight w
    }
    memset(visit, 0, sizeof(visit));     // Initialize visit array to 0
    DFS(1);     // Start DFS from node 1
    return 0;
}
