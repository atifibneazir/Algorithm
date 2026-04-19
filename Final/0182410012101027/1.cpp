#include <bits/stdc++.h>
using namespace std;

vector<pair<int,int>> graph[1001];
int visited[1001];
int n, e;
vector<int> ans;

void DFS(int start){     // Void type function calling
    visited[start] = 1;     // mark the current node as visited
    for (int j = 0; j < graph[start].size(); j++){    // explore the neighbors of the node
        int node = graph[start][j].first;      // the neighbor
        int w = graph[start][j].second;     // the weight

        if (visited[node] == 0){    // if neighbor is not visited go lower 
            visited[node] = 1;    // mark visited
            DFS(node); 
        }
    }
    ans.push_back(start);    //add the node to the ans

}

int main(){
    cin >> n >> e;    // read no. of the nodes and edge
    int u, v, w;

    for (int i = 1; i <= e; i++){
        cin >> u >> v >> w; // input weight 
        graph[u].push_back({v,w}); // store neighbour and weight
    }

    for (int i = 1; i <= n; i++){
        if (visited[i] == 0){
            DFS(i);
        }
    }

    for (int i = ans.size() - 1 ; i >= 0 ; i--){ // For print
        cout << ans[i] << " ";
    }

    return 0;
}