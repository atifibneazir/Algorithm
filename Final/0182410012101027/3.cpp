#include <bits/stdc++.h>
using namespace std;

int graph[1001][1001];      // adjacency matrix to store weights
int visited[1001];      // visited array
int n, e;

void BFS(int start){
    queue<int> q;
    q.push(start);
    visited[start] = 1;

    while (!q.empty()){
        int u = q.front();
        q.pop();
        cout << u << " ";    // process the current node
        for (int v = 1; v <= n; v++){     // Check all possible neighbors
            if (graph[u][v] != 0 && visited[v] == 0){      // If there is an edge u -> v (weight != 0) and v is not visited
                visited[v] = 1;
                q.push(v);
            }
        }
    }
}

int main(){
    cin >> n >> e; // number of nodes and edges
    int u, v, w;

    for (int i = 1; i <= e; i++){ // Read edges
        cin >> u >> v >> w;
        graph[u][v] = w; // store weight
        graph[v][u] = w; // bidirectional (undirected graph)
    }

    int start;
    cin >> start; // starting node for BFS

    BFS(start);

    return 0;
}
