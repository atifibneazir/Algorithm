#include<bits/stdc++.h>
using namespace std;
int main() {
    int n , m ;
    cin >> n >> m ;
    int c[n] ;
    for(int i=0 ; i<n ; i++){
        cin >> c[i] ;
    }
    long long int coin[n+1][m+1] ;
    for(int i=0 ; i<n+1 ; i++){
        for(int j=0 ; j<m+1 ; j++){
            if(j==0){
                coin[i][j] = 0 ;
            }
            else if(i==0){
                coin[i][j] = INT_MAX ;
                
            }
            else if(j>=c[i-1]){
                coin[i][j] = min(coin[i-1][j] , 1+coin[i][j-c[i-1]]) ;
            }
            else{
                coin[i][j] = coin[i-1][j] ;
            }
        }
    }

    for(int i=0 ; i<n+1 ; i++){
        for(int j=0 ; j<m+1 ; j++){
            cout << coin[i][j] << " " ;
        }
        cout << endl ;
    }

    cout << "Minimum Coin: " << coin[n][m] << endl ;

    int i=n , j=m ;
    vector<int>seq ;
    while(i>0){
        if(coin[i][j] != coin[i-1][j]){
            j -= c[i-1] ;
            seq.push_back(c[i-1]) ; 
            continue;
        }
        i-- ; 
    }

    cout << "Sequence: " ;
    for(int i=seq.size()-1 ; i>= 0 ; i--){
        cout << seq[i] << " " ;
    }
    return 0;
}