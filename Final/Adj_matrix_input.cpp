#include<bits/stdc++.h>
using namespace std;
int n , e ;
int adj_mat[100][100] ;
int main() {
    cin >> n >> e ;
    int u , v , w;
    for(int i=0 ; i<e ; i++){
        cin >> u >> v >> w ;
        adj_mat[u][v] = w ;
        adj_mat[v][u] = w ;
    }

    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<n ; j++){
            cout << adj_mat[i][j] << " " ;
        }
        cout << endl ;
    }
    return 0;
}























// #include<bits/stdc++.h>
// using namespace std;
// int n, e ;
// int adj_mat[1000][1000] ;
// int main() {
//     cin >> n >> e ;
//     int u , v, w;
//     for(int i=0 ; i<e ; i++){
//         cin >> u >> v >> w ;
//         adj_mat[u][v] = w ;
//         adj_mat[v][u] = w ;

//     }

//     for(int i=0 ; i<n ; i++){
//         for(int j=0 ; j<n ; j++){
//             cout << adj_mat[i][j] << " " ;
//         }
//         cout << endl ;
//     }
//     return 0;
// }