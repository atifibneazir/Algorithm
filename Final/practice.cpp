// #include<bits/stdc++.h>
// using namespace std;
// int main() {
    
//     string s1 , s2 ;
//     getline(cin , s1) ;
//     getline(cin , s2) ;

//     int n=s1.size() , m= s2.size() ;

//     s1 = " " + s1 ;
//     s2 = " " + s2 ;
//     int ed[n+1][m+1] ;

//     for(int i=0 ; i<=n ; i++){
//         for(int j=0 ; j<=m ; j++){
//             if(i==0){
//                 ed[i][j] = j ;
//             }
//             else if(j==0){
//                 ed[i][j] = i ;
//             }
//             else if( s1[i]==s2[j]){
//                 ed[i][j] = ed[i-1][j-1] ;
//             }
//             else{
//                 int mn = min(ed[i-1][j] , ed[i][j-1]) ;
//                 ed[i][j] = 1 + min(mn , ed[i-1][j-1]) ;
//             }
//         }
//     }

//     for(int i=0 ; i<=n ; i++){
//         for(int j=0 ; j<=m ; j++){
//             cout << ed[i][j] << " " ;
//         }
//         cout << endl ;
//     }

//     cout << "Maximum Edit Distance: " << ed[n][m] << endl ;

//     int i = n , j = m ;
    
//     while(i > 0 && j > 0){
//         if(s1[i]==s2[j]){
//             i-- ;
//             j-- ;
//         }
//         else{
//             if(ed[i][j]-1 == ed[i-1][j-1]){
//                 cout << "Replace: " << s1[i] <<"-->" <<s2[j] << endl ;
//                 i-- ;
//                 j-- ;
//             }
//             else if(ed[i-1][j]-1 == ed[i-1][j] ){
//                 cout << "Delete: " << s1[i] << " is deleted." << endl ;
//                 i-- ;
//             }
//             else{
//                 cout << "Insert: " << s2[j] << " is inserted." << endl ;
//                 j-- ;
//             }
//         }
//     }
//     while(i > 0){
//         cout << "Delete: " << s1[i] << " is deleted." << endl ;
//         i-- ;
//     }
//     while(j > 0){
//         cout << "Insert: " << s2[j] << " is inserted." << endl ;
//         j-- ;
//     }

//     return 0;
// }



// #include<bits/stdc++.h>
// using namespace std;
// int main() {
    
//     int n , m ;
//     cin >> n >> m ;
//     int profit[n] , weight[n] ;
//     for(int i=0 ; i<n ; i++){
//         cin >> profit[i] ;
//     }
//     for(int i=0 ; i<n ; i++){
//         cin >> weight[i] ;
//     }

//     int v[n+1][m+1] ;

//     for(int i=0 ; i<n+1 ; i++){
//         for(int j=0 ; j<m+1 ; j++){
//             if(i==0 || j==0){
//                 v[i][j] = 0 ;
//             }
//             else if(j >= weight[i-1]){
//                 v[i][j] = max(v[i-1][j] , v[i-1][j-weight[i-1]] + profit[i-1]) ;
//             }
//             else{
//                 v[i][j] = v[i-1][j] ;
//             }
//         }
//     }

//     for(int i=0 ; i<=n ; i++){
//         for(int j=0 ; j<=m ; j++){
//             cout << v[i][j] << " " ;
//         }
//         cout << endl ;
//     }

//     vector<int>seq ;
//     int i=n , j=m ;
//     while(i>0 && j>0){
//         if(v[i][j] != v[i-1][j]){
//             seq.push_back(i-1) ;
//             j -= weight[i-1] ;
//         }
//         i-- ;
//     }

//     for(int i=seq.size()-1 ; i>=0 ; i--){
//         cout << seq[i] << " " ;
//     }
//     return 0;
// }








// #include<bits/stdc++.h>
// using namespace std;
// int main() {
//     int n , m ;
//     cin >> n >> m ;
//     int profit[n] , weight[n] ;
//     for(int i=0 ; i<n ; i++){
//         cin >> profit[i] ;
//     }
//     for(int i=0 ; i<n ; i++){
//         cin >> weight[i] ;
//     }
//     int v[n+1][m+1] ;
//     for(int i=0 ; i<n+1 ; i++){
//         for(int j=0 ; j<m+1 ; j++){
//             if(i==0 || j==0){
//                 v[i][j] = 0 ;
//             }
//             else if(j >= weight[i-1]){
//                 v[i][j] = max(v[i-1][j] , v[i-1][j-weight[i-1]]+profit[i-1]) ;
//             }
//             else{
//                 v[i][j] = v[i-1][j] ;
//             }
//         }
//     }
//     for(int i=0 ; i<n+1 ; i++){
//         for(int j=0 ; j<m+1 ; j++){
//             cout << v[i][j] << " " ;
//         }
//         cout << endl ;
//     }

//     vector<int>seq ;
//     int i=n , j=m ;
//     while(i>0){
//         if(v[i][j] != v[i-1][j]){
//             seq.push_back(i-1);
//             j -= weight[i-1] ;
//         }
//         i-- ;
//     }
//     for(int i=seq.size()-1 ; i>=0 ; i--){
//         cout << seq[i] << " " ;
//     }    


//     return 0;
// }








// #include<bits/stdc++.h>
// using namespace std;
// int main() {
//     int n , m ;
//     cin >> n >> m ;
//     int c[n] ;
//     for(int i=0 ; i<n ; i++){
//         cin >> c[i] ;
//     }
//     long long int coin[n+1][m+1] ;
//     for(int i=0 ; i<n+1 ; i++){
//         for(int j=0 ; j<m+1 ; j++){
//             if(j==0){
//                 coin[i][j] = 0 ;
//             }
//             else if(i==0){
//                 coin[i][j] = INT_MAX ;
//             }
//             else if(j >= c[i-1]){
//                 coin[i][j] = min(coin[i-1][j] , 1 + coin[i][j-c[i-1]]) ;
//             }
//             else{
//                 coin[i][j] = coin[i-1][j] ;
//             }
//         }
//     }

//     for(int i=0 ; i<n+1 ; i++){
//         for(int j=0 ; j<m+1 ; j++){
//             cout << coin[i][j] << " " ;
//         }
//         cout << endl ;
//     }

//     int i=n , j=m ;
//     vector<int>seq ;
//     while(i>0){
//         if(coin[i][j] != coin[i-1][j]){
//             seq.push_back(c[i-1]) ;
//             j -= c[i-1] ;
//             continue;
//         }
//         i-- ;
//     }

//     for(int i=seq.size()-1 ; i>=0 ; i--){
//         cout << seq[i] << " " ;
//     }
//     return 0;
// }








// #include<bits/stdc++.h>
// using namespace std;
// int main() {
//     int n , m ;
//     cin >> n >> m ;
//     int c[n] ;
//     for(int i=0 ; i<n ; i++){
//         cin >> c[i] ;
//     }
//     long long int coin[n+1][m+1] ;
//     for(int i=0 ; i<n+1 ; i++){
//         for(int j=0 ; j<m+1 ; j++){
//             if(j==0){
//                 coin[i][j] = 0 ;
//             }
//             else if(i==0){
//                 coin[i][j] = INT_MAX ;
//             }
//             else if(j >= c[i-1]){
//                 coin[i][j] = min(coin[i-1][j] , 1+coin[i][j-c[i-1]]) ;
//             }
//             else{
//                 coin[i][j] = coin[i-1][j] ;
//             }
//         }
//     }

//     for(int i=0 ; i<n+1 ; i++){
//         for(int j=0 ; j<m+1 ; j++){
//             cout << coin[i][j] << " " ;
//         }
//         cout << endl ;
//     }

//     int i=n , j=m ;
//     vector<int>seq ;
//     while(i>0){
//         if(coin[i][j] != coin[i-1][j]){
//             seq.push_back(c[i-1]) ;
//             j -= c[i-1] ;
//             continue;
//         }
//         i-- ;
//     }

//     for(int i=seq.size()-1 ; i>=0 ; i--){
//         cout << seq[i] << " " ;
//     }
//     return 0;
// }






// #include<iostream>
// #include<vector>
// using namespace std;
// int main() {
//     int n ;
//     cin >> n ;
//     int list[n] , lis[n] , prev[n] ;
//     for(int i=0 ; i<n ; i++){
//         cin >> list[i] ;
//         lis[i] = 1 ;
//         prev[i] = -1 ;
//     }

//     for(int i=1 ; i<n ; i++){
//         for(int j=0 ; j<i ; j++){
//             if(list[i]> list[j] && lis[i] < 1+lis[j]){
//                 lis[i] = 1+lis[j] ;
//                 prev[i] = j ;
//             }
//         }
//     }

//     for(int i=0 ; i<n ; i++){
//         cout << lis[i] << " " ;
//     }
//     cout << endl ;
//     for(int i=0 ; i<n ; i++){
//         cout << prev[i] << " " ;
//     }
//     cout << endl ;

//     int max = -1000000 ;
//     int index = -1 ;
//     for(int i=0 ; i<n ; i++){
//         if(max<lis[i]){
//             max = lis[i] ;
//             index = i ;
//         }
//     }

//     cout << "max length: " << max << endl ;
//     vector<int>seq ;
//     while(index != -1){
//         seq.push_back(list[index]) ;
//         index = prev[index] ;
//     }

//     cout << "Seq: " ;
//     for(int i=seq.size()-1 ; i>=0 ; i--){
//         cout << seq[i] << " " ;
//     }
//     return 0;
// }











// #include<iostream>
// #include<vector>
// using namespace std;
// int main() {
//     int n, m ;
//     cin >> n >> m ;
//     int profit[n] , weight[n] ;
//     for(int i=0 ; i<n ; i++){
//         cin >> profit[i] ;
//     }
//     for(int i=0 ; i<n ; i++){
//         cin >> weight[i] ;
//     }

//     int v[n+1][m+1] ;
//     for(int i=0 ; i<n+1 ; i++){
//         for(int j=0 ; j<m+1 ; j++){
//             if(i==0 || j==0){
//                 v[i][j] = 0 ;
//             }
//             else if(j >= weight[i-1]){
//                 v[i][j] = max(v[i-1][j] , v[i-1][j-weight[i-1]] + profit[i-1]) ;
//             }
//             else{
//                 v[i][j] = v[i-1][j] ;
//             }
//         }
//     }

//     for(int i=0 ; i<n+1 ; i++){
//         for(int j=0 ; j<m+1 ; j++){
//             cout << v[i][j] << " " ;
//         }
//         cout << endl ;
//     }

//     cout << "Max profit: " << v[n][m] << endl ;

//     int i=n , j=m ;
//     vector<int>seq ;
//     while(i>0 && j>0){
//         if(v[i][j] != v[i-1][j]){
//             seq.push_back(i-1) ;
//             j -= weight[i-1] ;
//         }
//         i-- ;
//     }

//     cout << "Chosen Item: " ;
//     for(int i=seq.size()-1 ; i>=0 ; i--){
//         cout << seq[i] << " " ;
//     }
//     return 0;
// }









// #include<iostream>
// #include<vector>
// using namespace std;
// int main() {
//     int n , m ;
//     cin >> n >> m ;
//     int profit[n], weight[n] ;
//     for(int i=0 ; i<n ; i++){
//         cin >> profit[i] ;
//     }
//     for(int i=0 ; i<n ; i++){
//         cin >> weight[i] ;
//     }

//     int v[n+1][m+1] ;
//     for(int i=0 ; i<n+1 ; i++){
//         for(int j=0 ; j<m+1 ; j++){
//             if(i==0 || j==0){
//                 v[i][j] = 0 ;
//             }
//             else if(j >= weight[i-1]){
//                 v[i][j] = max(v[i-1][j] , v[i-1][j-weight[i-1]] + profit[i-1]) ;
//             }
//             else{
//                 v[i][j] = v[i-1][j] ;
//             }
//         }
//     }
//     for(int i=0 ; i<n+1 ; i++){
//         for(int j=0 ; j<m+1 ; j++){
//             cout << v[i][j] << " " ;
//         }
//         cout << endl ;
//     }

//     cout << "max profit :" << v[n][m] << endl ;

//     int i=n , j=m ;
//     vector<int>seq ;
//     while(i>0 && j>0){
//         if(v[i][j] != v[i-1][j]){
//             seq.push_back(i-1) ;
//             j -= weight[i-1] ;
//         }
//         i-- ;
//     }

//     cout << "Sequence: " ;
//     for(int i=seq.size()-1 ; i>=0 ; i--){
//         cout << seq[i] << " " ;
//     }
//     return 0;
// }








// #include<iostream>
// #include<vector>
// using namespace std;
// int main() {
//     int n , m ;
//     cin >> n >> m ;
//     int profit[n], weight[n] ;
//     for(int i=0 ; i<n ; i++){
//         cin >> profit[i] ;
//     }
//     for(int i=0 ; i<n ; i++){
//         cin >> weight[i] ;
//     }

//     int v[n+1][m+1] ;
//     for(int i=0 ; i<n+1 ; i++){
//         for(int j=0 ; j<m+1 ; j++){
//             if(i==0 || j==0){
//                 v[i][j] = 0 ;
//             }
//             else if(j >= weight[i-1]){
//                 v[i][j] = max(v[i-1][j] , v[i-1][j-weight[i-1]] + profit[i-1]) ;
//             }
//             else{
//                 v[i][j] = v[i-1][j] ;
//             }
//         }
//     }


//     for(int i=0 ; i<n+1 ; i++){
//         for(int j=0 ; j<m+1 ; j++){
//             cout << v[i][j] << " " ;
//         }
//         cout << endl ;
//     }

//     cout  << "max profit : " << v[n][m] << endl;

//     int i=n , j=m ;
//     vector<int>seq ;
//     while(i>0 && j>0){
//         if(v[i][j] != v[i-1][j]){
//             seq.push_back(i-1) ;
//             j -= weight[i-1] ;
//         }
//         i-- ;
//     }

//     cout << "Sequence: " ;
//     for(int i=seq.size()-1 ; i>=0 ; i--){
//         cout << seq[i] << " " ;
//     }
//     return 0;
// }














// #include<iostream>
// #include<vector>
// using namespace std;
// int main() {
//     int n , m ;
//     cin >> n >> m ;
//     int profit[n] , weight[n] ;
//     for(int i=0 ; i<n ; i++){
//         cin >> profit[i] ;
//     }
//     for(int i=0 ; i<n ; i++){
//         cin >> weight[i] ;
//     }
//     int v[n+1][m+1] ;

//     for(int i=0 ; i<n+1 ; i++){
//         for(int j=0 ; j<m+1 ; j++){
//             if(i==0 || j==0){
//                 v[i][j] = 0 ;
//             }
//             else if(j >= weight[i-1]){
//                 v[i][j] = max(v[i-1][j] , v[i-1][j-weight[i-1]] + profit[i-1]) ;
//             }
//             else{
//                 v[i][j] = v[i-1][j] ;
//             }
//         }
//     }

//     for(int i=0 ; i<n+1 ; i++){
//         for(int j=0 ; j<m+1 ; j++){
//             cout << v[i][j] << " " ;
//         }
//         cout << endl ;
//     }

//     cout << "Max profit: " << v[n][m] << endl ;

//     int i=n , j=m ;
//     vector<int>seq ;
//     while(i>0 && j>0){
//         if(v[i][j] != v[i-1][j]){
//             seq.push_back(i-1) ;
//             j -= weight[i-1] ;
//         }
//         i-- ;
//     }

//     cout << "Sequence: " ;
//     for(int i=seq.size()-1 ; i>=0 ; i--){
//         cout << seq[i] << " " ;
//     }
//     return 0;
// }
















// #include<iostream>
// #include<vector>
// using namespace std;
// int main() {
//     int n , m ;
//     cin >> n >> m ;
//     int profit[n] , weight[m] ;
    
//     for(int i=0 ; i<n ; i++){
//         cin >> profit[i] ;
//     }

//     for(int i=0 ; i<n ; i++){
//         cin >> weight[i] ;
//     }

//     int v[n+1][m+1] ;
//     for(int i=0 ; i<n+1 ; i++){
//         for(int j=0 ; j<m+1 ; j++){
//             if(i==0 || j==0){
//                 v[i][j] = 0 ;
//             }
//             else if(j >= weight[i-1]){
//                 v[i][j] = max(v[i-1][j] , v[i-1][j-weight[i-1]] + profit[i-1]) ;
//             }
//             else{
//                 v[i][j] = v[i-1][j] ;
//             }
//         }
//     }

//     for(int i=0 ; i<n+1 ; i++){
//         for(int j=0 ; j<m+1 ; j++){
//             cout << v[i][j] << " " ;
//         }
//         cout << endl ;
//     }

//     cout << "Max profit: " << v[n][m] ;

//     int i = n , j = m ;
//     vector<int>seq ;
//     while (i>0 && j>0){
//         if(v[i][j] != v[i-1][j]){
//             seq.push_back(i-1) ;
//             j -= weight[i-1] ;
//         }
//         i-- ;
//     }

//     cout << endl << "Sequence: " ;
//     for(int i=seq.size()-1 ; i>=0 ; i--){
//         cout << seq[i] << " " ;
//     }
    

//     return 0;
// }





// #include<iostream>
// #include<vector>
// using namespace std;
// int main() {
//     int n ;
//     cin >> n ;
//     int list[n] , lis[n] , prev[n];
//     for(int i = 0 ; i < n ; i++){
//         cin >> list[i] ;
//         lis[i] = 1 ;
//         prev[i] = -1 ;
//     }

//     for(int i=1 ; i<n ; i++){
//         for(int j=0 ; j<i ; j++){
//             if(list[i] > list[j] && lis[i] < 1+lis[j]){
//                 lis[i] = 1 + lis[j] ;
//                 prev[i] = j ;
//             }
//         }
//     }

//     cout << "lis: " ;
//     for(int i=0 ; i<n ; i++){
//         cout << lis[i] << " " ;
//     }

//     cout << endl << "lis: " ;
//     for(int i=0 ; i<n ; i++){
//         cout << prev[i] << " " ;
//     }

//     int index = -1 ;
//     int max = -10000 ;
//     for(int i=0 ; i<n ; i++){
//         if(max < lis[i]){
//             max = lis[i] ;
//             index = i ;
//         }
//     }

//     cout << endl << "Max length: " << max << endl ;

//     vector<int>s ;
//     while(index != -1){
//         s.push_back(list[index]) ;
//         index = prev[index] ;
//     }
    
//     cout << "Sequence: " ;
//     for(int i = s.size()-1 ; i>=0 ; i--){
//         cout << s[i] << " " ;
//     }
//     return 0;
// }









// #include<iostream>
// #include<vector>
// using namespace std;
// int main() {
//     int n ;
//     cin >> n ;
//     int list[n] , lis[n] , prev[n] ;
//     for(int i=0 ; i<n ; i++){
//         cin >> list[i] ;
//         lis[i] = 1 ;
//         prev[i] = -1 ;
//     }

//     for(int i=1 ; i<n ; i++){
//         for(int j=0 ; j<i ; j++){
//             if(list[i]>list[j] && lis[i]<1+lis[j]){
//                 lis[i] = 1+lis[j] ;
//                 prev[i] = j ;
//             }
//         }
//     }

//     for(int i=0 ; i<n ; i++){
//         cout << lis[i] << " " ;
//     }

//     cout << endl ;
//     for(int i=0 ; i<n ; i++){
//         cout << prev[i] << " " ;
//     }

//     int max = -100 ;
//     int index = -1 ;
//     for(int i=0 ; i<n ; i++){
//         if(max < lis[i]){
//             max = lis[i] ;
//             index = i ;
//         }
//     }

//     cout << endl << "Max Length: " << max << endl ;
//     vector<int>seq ;
//     while(index != -1){
//         seq.push_back(list[index]) ;
//         index = prev[index] ;
//     }

//     cout << "Sequence: " ;
//     for(int i=seq.size()-1 ; i>=0 ; i--){
//         cout << seq[i] << " " ;
//     }
//     return 0;
// }











// #include<iostream>
// #include<vector>
// using namespace std;
// int main() {
//     int n ;
//     cin >> n ;
//     int list[n] , lis[n] , prev[n] ;
//     for(int i=0 ; i<n ; i++){
//         cin >> list[i] ;
//         lis[i] = 1 ;
//         prev[i] = -1 ;
//     }
    
//     for(int i=1 ; i<n ; i++){
//         for(int j=0 ; j<i ; j++){
//             if(list[i] > list[j] && lis[i] < 1+lis[j]){
//                 lis[i] = 1+lis[j] ;
//                 prev[i] = j ;
//             }
//         }
//     }

//     for(int i=0 ; i<n ; i++){
//         cout << lis[i] << " " ;
//     }
//     cout << endl ;
//     for(int i=0 ; i<n ; i++){
//         cout << prev[i] << " " ;
//     }
//     cout << endl ;

//     int max = -1000 ;
//     int index = -1 ;
//     for(int i=0 ; i<n ; i++){
//         if(lis[i] > max){
//             max = lis[i] ;
//             index = i ;
//         }
//     }

//     cout << "Max Length: " << max << endl ;

//     vector<int>seq ;
//     while(index != -1){
//         seq.push_back(list[index]) ;
//         index = prev[index] ;
//     }

//     cout << "Sequence: " ;
//     for(int i=seq.size() - 1 ; i>=0 ; i--){
//         cout << seq[i] << " " ;
//     }

//     return 0;
// }











// #include<iostream>
// #include<vector>
// using namespace std;
// int main() {
//     int n ;
//     cin >> n ;
//     int list[n] , lis[n] , prev[n] ;
//     for(int i=0 ; i<n ; i++){
//         cin >> list[i] ;
//         lis[i] = 1 ;
//         prev[i] = -1 ;
//     }

//     for(int i=1 ; i<n ; i++){
//         for(int j=0 ; j<i ; j++){
//             if(list[i] > list[j] && lis[i] < 1+lis[j]){
//                 lis[i] = 1+lis[j] ;
//                 prev[i] = j ;
//             }
//         }
//     }

//     for(int i=0 ; i<n ; i++){
//         cout << lis[i] << " " ;
//     }
//     cout << endl ;
//     for(int i=0 ; i<n ; i++){
//         cout << prev[i] << " " ;
//     }
//     cout << endl ;

//     int max = -100 ;
//     int index = -1 ;
//     for(int i=0 ; i<n ; i++){
//         if(max < lis[i]){
//             max = lis[i] ;
//             index = i ;
//         }
//     }

//     cout << "Max Length: " << max << endl ;

//     vector<int>seq ;
//     int temp = index ;
//     while(temp!=-1){
//         seq.push_back(list[temp]) ;
//         temp = prev[temp] ;
//     }

//     cout << "Sequence: " ;
//     for(int i=seq.size()-1 ; i>=0 ; i--){
//         cout << seq[i] << " " ;
//     }

//     return 0;
// }