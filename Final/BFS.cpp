#include<bits/stdc++.h>
using namespace std;

int adj[1000][1000] ;
int visit[1000] ;
int n , e ;

void BFS(int s){
    queue<int>q ;
    visit[s] = 1 ;
    cout << s << " " ;
    q.push(s) ;
    while(!q.empty()){
        int u = q.front() ;
        q.pop() ;
        for(int i=0 ; i<=n ; i++){
            if(visit[i]==0 && adj[u][i]==1){
                visit[i] = 1 ;
                cout << i << " " ;
                q.push(i) ;
            }
        }
    }
}

int main() {
    
    cin >> n >> e ;
    int u , v; 

    for(int i=0 ; i<e ; i++){
        cin >> u >> v ;
        adj[u][v] = 1 ;
        adj[v][u] = 1 ;
    }

    for(int i=0 ; i<=n ; i++){
        if(visit[i]==0){
            BFS(i) ;
        }
    }
    
    return 0;
}

