#include<bits/stdc++.h>
using namespace std;
int main() {
    string s1, s2 ;     // deaclard string
    
    while(cin >> s1 >> s2 ){
        int n = s1.size() , m = s2.size() ;   // find length of string
        int lcs[n+1][m+1] ;    // deaclard 2D array 
        for(int i=0 ; i<n+1 ; i++){
            for(int j=0 ; j<m+1 ; j++){
                if(i==0 || j==0){      // in 2D array i==0 or j==0 , then lis[i][j]=0
                    lcs[i][j] = 0 ;
                }
                else if(s1[i-1]==s2[j-1]){   // if string s[i-1]== string s2[j-1] ,then diagonal + 1 in 2D array;
                    lcs[i][j] = 1+lcs[i-1][j-1] ;
                }
                else{
                    lcs[i][j] = max(lcs[i-1][j] , lcs[i][j-1]) ;   // max of uper position and left position 
                }
            }
        }

        cout << lcs[n][m] << endl ;   // printing output
    }

    return 0;
}