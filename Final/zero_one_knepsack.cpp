#include<iostream>
#include<vector>
using namespace std;
int main() {
    int n , m ;
    cin >> n >> m ;
    int profit[n] , weight[n] ;
    for(int i=0 ; i<n ; i++){
        cin >> profit[i] ;
    }

    for(int i=0 ; i<n ; i++){
        cin >> weight[i] ;
    }

    int v[n+1][m+1] ;
    for(int i=0 ; i<n+1 ; i++){
        for(int j=0 ; j<m+1 ; j++){
            if(i==0 || j==0){
                v[i][j] = 0 ;
            }
            else if(j >= weight[i-1]){
                v[i][j] = max(v[i-1][j] , v[i-1][j-weight[i-1]] + profit[i-1]) ;
            }
            else{
                v[i][j] = v[i-1][j] ;
            }
        }
    }

    for(int i=0 ; i<n+1 ; i++){
        for(int j=0 ; j<m+1 ; j++){
            cout << v[i][j] << " " ;
        }
        cout << endl ;
    }

    cout << "Max Profit: " << v[n][m] << endl ;

    int i=n , j=m ;
    vector<int>seq ;
    while(i>0 && j>0){
        if(v[i][j] != v[i-1][j]){
            seq.push_back(i-1) ;
            j -= weight[i-1] ;
        }
        i-- ;
    }

    cout << "Chosen Item: " ;
    for(int i=seq.size()-1 ; i>= 0 ; i--){
        cout << seq[i] << " " ;
    }
    return 0;
}