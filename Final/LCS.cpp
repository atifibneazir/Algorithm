#include<bits/stdc++.h>
using namespace std;
int main() {
    string s1, s2 ;
    cin >> s1 ;
    cin >> s2 ;
    int n = s1.size() , m = s2.size() ;
    int lcs[n+1][m+1] ;
    for(int i=0 ; i<n+1 ; i++){
        for(int j=0 ; j<m+1 ; j++){
            if(i==0 || j==0){
                lcs[i][j] = 0 ;
            }
            else if(s1[i-1]==s2[j-1]){
                lcs[i][j] = 1+lcs[i-1][j-1] ;
            }
            else{
                lcs[i][j] = max(lcs[i-1][j] , lcs[i][j-1]) ;
            }
        }
    }

    for(int i=0 ; i<n+1 ; i++){
        for(int j=0 ; j<m+1 ; j++){
            cout << lcs[i][j] << " " ;
        }
        cout << endl ;
    }

    cout << "LCS Max length: " << lcs[n][m] << endl ;

    vector<char>seq ;
    int i=n , j=m ;
    while(i>0){
        if(s1[i-1] == s2[j-1]){
            seq.push_back(s1[i-1]) ;
            i-- ;
            j-- ;
        }
        else if(lcs[i-1][j] > lcs[i][j-1]){
            i-- ;
        }
        else{
            j-- ;
        }

    }

    cout << "Sequence: " ;
    for(int i=seq.size()-1 ; i>= 0 ; i--){
        cout << seq[i] << " " ;
    }


    return 0;
}

