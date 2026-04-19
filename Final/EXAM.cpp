




// #include<bits/stdc++.h>
// using namespace std;

// void merging(int n , int m , int arr1[] , int arr2[] , int arr3[]){
//     int i=0 , j=0 , k=0 ;
//     while(i<n && j<m){
//         if(arr1[i] > arr2[j]){
//             arr3[k] = arr2[j] ;
//             j++ ;
//             k++ ;
//         }
//         else{
//             arr3[k] = arr1[i] ;
//             i++ ;
//             k++ ;
//         }
//     }

//     for(  ; i<n ; i++){
//         arr3[k] = arr1[i] ;
//         k++ ;
//     }
//     for(  ; j<m ; j++){
//         arr3[k] = arr2[j] ;
//         k++ ;
//     }
// }
// int main() {
//     int n , m ;
//     cin >> n >>  m ;
//     int arr1[n] , arr2[m] ;
//     for(int i=0 ; i<n ; i++){
//         cin >> arr1[i] ;
//     }
//     for(int i=0 ; i<m ; i++){
//         cin >> arr2[i] ;
//     }

//     int arr3[n+m] ;
//     merging(n , m , arr1 , arr2 , arr3) ;

//     for(int i=0 ; i<n+m ; i++){
//         cout << arr3[i] << " " ;
//     }
//     return 0;
// }







// #include<bits/stdc++.h>
// using namespace std;
// int main() {
//     int n ;
//     cin >> n ;
//     int arr[n] ;
//     for(int i=0 ; i<n ; i++){
//         cin >> arr[i] ;
//     }

//     for(int i=0 ; i<n-1 ; i++){
//         for(int j=0 ; j<n-1-i ; j++){
//             if(arr[j]>arr[j+1]){
//                 swap(arr[j] , arr[j+1]) ;
//             }
//         }
//     }

//     for(int i=0 ; i<n ; i++){
//         cout << arr[i] << " ";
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
//     int k[n+1][m+1] ;
//     for(int i=0 ; i<=n ; i++){
//         for(int j=0 ; j<=m ; j++){
//             if(i==0 || j==0){
//                 k[i][j] = 0 ;
//             }
//             else if(j >= weight[i-1]){
//                 k[i][j] = max(k[i-1][j] , k[i-1][j- weight[i-1]] + profit[i-1]) ;
//             }
//             else{
//                 k[i][j] = k[i-1][j] ;
//             }
//         }
//     }

//     for(int i=0 ; i<=n ; i++){
//         for(int j=0 ; j<=m ; j++){
//             cout << k[i][j] << " ";
//         }
//         cout << endl ;
//     }

//     vector<int>seq ;
//     int i=n , j=m ;
//     while(i>0 && j>0){
//         if(k[i][j] != k[i-1][j]){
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






// coin change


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
//     for(int i=0 ; i<=n ; i++){
//         for(int j=0 ; j<=m ; j++){
//             if(j==0){
//                 coin[i][j] = 0 ;
//             }
//             else if(i==0){
//                 coin[i][j] = INT_MAX ;
//             }
//             else if(j>=c[i-1]){
//                 coin[i][j] = min(coin[i-1][j] , 1 + coin[i][j-c[i-1]]) ;
//             }
//             else{
//                 coin[i][j] = coin[i-1][j] ;
//             }
//         }
//     }

//     for(int i=0 ; i<=n ; i++){
//         for(int j=0 ; j<=m ; j++){
//             cout << coin[i][j] << " " ;
//         }
//         cout << endl; 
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

//     cout << "Coin Change Sequence: " << endl ;
//     for(int i=seq.size()-1 ; i>=0 ; i--){
//         cout << seq[i] << " " ;
//     }
//     return 0;
// }






// Minimum Edit Distance


// #include<bits/stdc++.h>
// using namespace std;
// int main() {
//     string s1 ,s2 ;
//     cin >> s1 ;
//     cin >> s2 ;

//     int n = s1.size() ;
//     int m = s2.size() ;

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
//             else if(s1[i] == s2[j]){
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

//     int i=n , j=m ;

//     while(i>0 && j>0){
//         if(s1[i]==s2[j]){
//             i-- ;
//             j-- ;
//         }
//         else{
//             if(ed[i][j]-1 == ed[i-1][j-1]){
//                 cout << "Replace Operation: " << s1[i] << " -> " << s2[j] << endl ;
//                 i-- ;
//                 j-- ;
//             }
//             else if(ed[i][j]-1 == ed[i-1][j]){
//                 cout << "Delete Operation: " << s1[i] << " is deleted." << endl ;
//                 i-- ;
//             } 
//             else{
//                 cout << "Insert Operation : " << s2[j] << " is inserted." << endl ;
//                 j-- ;
//             }
//         }
//     }

//     while(i>0){
//         cout << "Delete Operation: " << s1[i] << " is deleted." << endl ;
//         i-- ;
//     }
//     while(j>0){
//         cout << "Insert Operation : " << s2[j] << " is inserted." << endl ;
//         j-- ;
//     }

//     return 0;
// }




// LIS



// #include<bits/stdc++.h>
// using namespace std;
// int main() {
//     int n ;
//     cin >> n ;
//     int list[n], lis[n], prev[n] ;
//     for(int i=0 ; i<n ; i++){
//         cin >> list[i] ;
//         lis[i] = 1 ;
//         prev[i] = -1 ;
//     }

//     for(int i=1 ; i<n ; i++){
//         for(int j=0 ; j<i ; j++){
//             if(list[i]>list[j] && lis[i] < 1+lis[j]){
//                 lis[i] = lis[j] + 1 ;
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

//     int max = -100000;
//     int index = -1 ;
//     for(int i=0 ; i<n ; i++){
//         if(lis[i]>max){
//             max = lis[i] ;
//             index = i ;
//         }
//     }

//     cout << "Max length: "<< max << endl ;

//     vector<int>seq ;
//     while(index != -1){
//         seq.push_back(list[index]) ;
//         index = prev[index] ;
//     }

//     for(int i=seq.size()-1 ; i>=0 ; i--){
//         cout << seq[i] << " " ;
//     }
//     return 0;
// }