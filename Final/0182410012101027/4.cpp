#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, e;
    cin >> n >> e;     // number of nodes and edges
    int adjMatrix[1001][1001] = {0};    // size fixed and all initialized to 0
    vector<int> adjList[1001];    // Adjacency List

    for (int i = 0; i < e; i++){    // Input edges
        int u, v;
        cin >> u >> v;
        // For Matrix
        adjMatrix[u][v] = 1;
        adjMatrix[v][u] = 1;    // if directed

        // For List
        adjList[u].push_back(v);
        adjList[v].push_back(u);    // if directed
    }
    
    for (int i = 1; i <= n; i++){      // Print Adjacency Matrix
        for (int j = 1; j <= n; j++) {
            cout << adjMatrix[i][j] << " ";
        }
        cout << endl;
    }

    
    for (int i = 1; i <= n; i++){     // Print Adjacency List
        cout << i << ": ";
        for (int v : adjList[i]) {
            cout << v << " ";
        }
        cout << endl;
    }

    return 0;
}
