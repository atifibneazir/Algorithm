#include <bits/stdc++.h>
using namespace std;

int graph[1001][1001];
int visit[1001];
int node, edge;

void DFS_Stack(int start){

    visit[start] = 1;
    cout << start << " ";
    stack<int>S;
    S.push(start);

    while(!S.empty()){

        int x = S.top();

        for(int j = 1; j <= node; j++){

            if(visit[j] == 0 && graph[x][j] != 0){
                visit[j] = 1;
                cout << j << " ";

                S.push(j);
                j = 1;
            }
        }
        S.pop();
    }
}

void DFS_Rec(int start){
    visit[start] = 1;
    cout << start << " ";
    for(int j = 1; j <= node; j++){

        if(visit[j] == 0 && graph[start][j] != 0){
            visit[j] = 1;
            DFS_Rec(j);
        }
    }
}


int main(){

    cin >> node >> edge;
    int u, v;
    for(int i = 1; i<=edge; i++){
        cin >> u >> v;
        graph[u][v] = 1;
        graph[v][u] = 1;
    }
    DFS_Rec(1);
    
    return 0;
}