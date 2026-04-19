#include <bits/stdc++.h>
using namespace std;

struct knap {
  
    int object;
    double p_by_w;
};

bool compare_p_by_w(knap n1, knap n2){
  return n1.p_by_w > n2.p_by_w;
}

int main() {
  int n, m;
  cin >> n >> m;

  int profit[n];
  int weights[n];

  for (int i = 0; i < n; i++) {
    cin >> profit[i];
  }

  for (int i = 0; i < n; i++) {
    cin >> weights[i];
  }

  knap sack[n];
  
  for (int i = 0; i < n; i++) {

    sack[i].object = i;
    sack[i].p_by_w = double(profit[i]) / double(weights[i]);
  }

  sort(sack, sack + n, compare_p_by_w);
             
  int RW = m;
  
  double X[n];
  memset(X, 0.0, sizeof(X));

  int i = 0;
  while (RW > 0) {

    if (RW >= weights[sack[i].object]) {
      X[sack[i].object] = 1;
      RW = RW - weights[sack[i].object];
      i++;

    } else {
      X[sack[i].object] = double(RW) / double(weights[sack[i].object]);
      RW = 0;
    }
  }

  for (int i = 0; i < n; i++) {
    cout << X[i] << " ";
  }
  cout << endl;

  double maxprofit = 0;
  for (int i = 0; i < n; i++) {
    maxprofit = maxprofit + (X[i] * double(profit[i]));
  }
  cout << maxprofit << endl;

  cout << "seq: " ;

//   for(int i=0 ; i<n ; i++){
//     int k = weights[i] * X[i] ;
//     cout << k << " " ;
//   }

  return 0;
}














// #include <bits/stdc++.h>
// using namespace std;

// int graph[1001][1001];
// int visit[1001];
// int dis[1001], low[1001];
// bool isAP[1001];
// int timer = 0;
// int n, e;

// void DFS(int u, int parent){

//     visit[u] = 1;
//     dis[u] = low[u] = ++timer;

//     int child = 0;
//     for(int v = 1; v <= n; v++){
//         if( visit[v] == 0 && graph[u][v] != 0 ){
//             child++;
//             DFS(v, u);
//             low[u] = min(low[u], low[v]);
//             if(parent != -1 && dis[u] <= low[v]){
//                 isAP[u] = true;
//             }
//         } 
//         else if( graph[u][v] != 0 && v != parent ){
//             low[u] = min(low[u], dis[v]);
//         }
//     }

//     if(parent  == -1 && child > 1){
//         isAP[u] = true;
//     }
// }

// int main(){

//     cin >> n >> e ;
//     int u, v ;
//     for(int i = 1; i <= e; i++){
//         cin >> u >> v ;
//         graph[u][v] = 1 ;
//         graph[v][u] = 1 ;
//     }

//     DFS(1, -1) ;

//     for(int i = 1; i <= n; i++){
//         if(isAP[i] == true){
//             cout << i << " is an articulation point" << endl;
//         }
//     }

//     return 0;
// }





// #include <bits/stdc++.h>
// using namespace std;

// int graph[1001][1001];
// int visit[1001];
// int node, edge;

// void DFS_Stack(int start){

//     visit[start] = 1;
//     cout << start << " ";
//     stack<int>S;
//     S.push(start);

//     while(!S.empty()){

//         int x = S.top();

//         for(int j = 1; j <= node; j++){

//             if(visit[j] == 0 && graph[x][j] != 0){
//                 visit[j] = 1;
//                 cout << j << " ";

//                 S.push(j);
//                 j = 1;
//             }
//         }
//         S.pop();
//     }
// }

// void DFS_Rec(int start){
//     visit[start] = 1;
//     cout << start << " ";
//     for(int j = 1; j <= node; j++){

//         if(visit[j] == 0 && graph[start][j] != 0){
//             visit[j] = 1;
//             DFS_Rec(j);
//         }
//     }
// }

// int main(){

//     cin >> node >> edge;
//     int u, v;
//     for(int i = 1; i<=edge; i++){
//         cin >> u >> v;
//         graph[u][v] = 1;
//         graph[v][u] = 1;
//     }
//     DFS_Rec(1);
    
//     return 0;
// }





// #include <bits/stdc++.h>
// using namespace std;

// int graph[1001][1001];
// int visit[1001];
// int dis[1001], low[1001];
// bool isAP[1001];
// int timer = 0;
// int n, e;

// void DFS(int u, int parent){

//     visit[u] = 1;
//     dis[u] = low[u] = ++timer;

//     int child = 0;
//     for(int v = 1; v <= n; v++){

//         if( visit[v] == 0 && graph[u][v] != 0 ){
            
//             child++;
//             DFS(v, u);
            
//             low[u] = min(low[u], low[v]);

//             if(parent != -1 && dis[u] <= low[v]){
//                 isAP[u] = true;
//             }


//         } else if( graph[u][v] != 0 && v != parent ){
//             low[u] = min(low[u], dis[v]);
//         }
//     }

//     if(parent  == -1 && child > 1){
//         isAP[u] = true;
//     }
// }

// int main(){

//     cin >> n >> e;
//     int u, v;
//     for(int i = 1; i <= e; i++){
//         cin >> u >> v;
//         graph[u][v] = 1;
//         graph[v][u] = 1;
//     }

//     DFS(1, -1);

//     for(int i = 1; i <= n; i++){
//         if(isAP[i] == true){
//             cout << i << " is an articulation point" << endl;
//         }
//     }

//     return 0;
// }






// #include<bits/stdc++.h>
// using namespace std;
// int main() {
//     int n ;
//     cin >> n ;
//     int arr[n] ;
//     for(int i=1 ; i<=n ; i++){
//         cin >> arr[i] ;
//     }

//     for(int i=1 ; i<=n ; i++){
//             int x=arr[i] ;
//             int j=i-1 ;
//             while(j>=1 && arr[j]>x){
//                 arr[j+1]=arr[j];
//                 j-- ;
//             }
//             arr[j+1] = x ;
//         }

//     for(int i=1 ; i<=n ; i++){
//         cout << arr[i] << " " ;
//     }

//     return 0;
// }












// // #include<bits/stdc++.h>
// // using namespace std;
// // int main() {
// //     string s1, s2 ;
// //     cin >> s1 ;
// //     cin >> s2 ;
// //     int n = s1.size() , m = s2.size() ;
// //     int lcs[n+1][m+1] ;
// //     for(int i=0 ; i<n+1 ; i++){
// //         for(int j=0 ; j<m+1 ; j++){
// //             if(i==0 || j==0){
// //                 lcs[i][j] = 0 ;
// //             }
// //             else if(s1[i-1]==s2[j-1]){
// //                 lcs[i][j] = 1+lcs[i-1][j-1] ;
// //             }
// //             else{
// //                 lcs[i][j] = max(lcs[i-1][j] , lcs[i][j-1]) ;
// //             }
// //         }
// //     }

// //     for(int i=0 ; i<n+1 ; i++){
// //         for(int j=0 ; j<m+1 ; j++){
// //             cout << lcs[i][j] << " " ;
// //         }
// //         cout << endl ;
// //     }

// //     cout << "LCS Max length: " << lcs[n][m] << endl ;

// //     vector<char>seq ;
// //     int i=n , j=m ;
// //     while(i>0){
// //         if(s1[i-1] == s2[j-1]){
// //             seq.push_back(s1[i-1]) ;
// //             i-- ;
// //             j-- ;
// //         }
// //         else if(lcs[i-1][j] > lcs[i][j-1]){
// //             i-- ;
// //         }
// //         else{
// //             j-- ;
// //         }

// //     }

// //     cout << "Sequence: " ;
// //     for(int i=seq.size()-1 ; i>= 0 ; i--){
// //         cout << seq[i] << " " ;
// //     }

// //     return 0;
// // }















// // #include<bits/stdc++.h>
// // using namespace std;
// // int main() {
// //     string s1, s2 ;
// //     cin >> s1 ;
// //     cin >> s2 ;
// //     int n = s1.size() , m = s2.size() ;
// //     int lcs[n+1][m+1] ;
// //     for(int i=0 ; i<n+1 ; i++){
// //         for(int j=0 ; j<m+1 ; j++){
// //             if(i==0 || j==0){
// //                 lcs[i][j] = 0 ;
// //             }
// //             else if(s1[i-1]==s2[j-1]){
// //                 lcs[i][j] = 1+lcs[i-1][j-1] ;
// //             }
// //             else{
// //                 lcs[i][j] = max(lcs[i-1][j] , lcs[i][j-1]) ;
// //             }
// //         }
// //     }

// //     for(int i=0 ; i<n+1 ; i++){
// //         for(int j=0 ; j<m+1 ; j++){
// //             cout << lcs[i][j] << " " ;
// //         }
// //         cout << endl ;
// //     }

// //     cout << "LCS Max length: " << lcs[n][m] << endl ;

// //     vector<char>seq ;
// //     int i=n , j=m ;
// //     while(i>0){
// //         if(s1[i-1] == s2[j-1]){
// //             seq.push_back(s1[i-1]) ;
// //             i-- ;
// //             j-- ;
// //         }
// //         else if(lcs[i-1][j] > lcs[i][j-1]){
// //             i-- ;
// //         }
// //         else{
// //             j-- ;
// //         }

// //     }

// //     cout << "Sequence: " ;
// //     for(int i=seq.size()-1 ; i>= 0 ; i--){
// //         cout << seq[i] << " " ;
// //     }

// //     return 0;
// // }