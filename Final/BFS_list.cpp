#include <bits/stdc++.h>
using namespace std;

vector<int> graph[100];
int visit[1001];
int node, edge;

void BFS(int start){
    
    visit[start] = 1;
    cout << start << " ";
    queue<int> Q;
    Q.push(start);

    while(!Q.empty()){
        int x = Q.front();
        Q.pop();

        for(int j = 0; j < graph[x].size(); j++){
            int node = graph[x][j];
            
            if( visit[node] == 0){
                cout << node << " ";
                visit[node] = 1;
                Q.push(node);
            }
        }
    }
}

int main(){

    cin >> node >> edge;
    int u, v;
    for(int i = 1; i<=edge; i++){
        cin >> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    BFS(1);

    return 0;
}