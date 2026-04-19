#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        string s1, s2 ;    // declear string 
        cin >> s1 ;   // input 1st string
        cin >> s2 ;    // input 2nd string
        int n = s1.size() , m = s2.size() ;    // store size of string in variable
        s1 = " " + s1 ;      // add \0
        s2 = " " + s2 ;
        int ed[n+1][m+1] ;     // declear 2d array
        for(int i=0 ; i<n+1 ; i++){
            for(int j=0 ; j<m+1 ; j++){
                if(j==0){ 
                    ed[i][j] = i ;      // 1st raw will be 1,2,3,4 ....n
                }
                else if(i==0){
                    ed[i][j] = j ;     // 1st collum will be 1,2,3,4 .......n
                }
                else if(s1[i] == s2[j]){
                    ed[i][j] = ed[i-1][j-1] ;     // if s1[i]==s2[j] , take digonal value
                }
                else{
                    int mn = min(ed[i-1][j] , ed[i][j-1]) ;
                    ed[i][j] = 1 + min(mn , ed[i-1][j-1]) ;    // or, minimum value of upper sell, left sell or digonal
                }
            }
        }
        cout << ed[n][m] << endl ;
    }
    return 0;
}
