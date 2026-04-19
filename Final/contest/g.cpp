#include <iostream>
#include<algorithm>
using namespace std;
int main(){
    string s1, s2;
    int lcs[1001][1001]; // fixed-size DP table
    while (1) {
        if (!getline(cin, s1)) break;   // first line of the pair
        if (!getline(cin, s2)) break;   // second line of the pair
       
        int n = s1.size(); // row
        int m = s2.size(); // col

        for(int i=0 ; i<n+1 ; i++){
            for(int j=0 ; j<m+1 ; j++){
                if(i==0 || j==0){
                    lcs[i][j] = 0 ;      // 1st col and raw will be zero
                }
                else if(s1[i-1]==s2[j-1]){
                    lcs[i][j] = 1+lcs[i-1][j-1] ;   // if, s1[i]==s2[j] , then digonal + 1 .
                }
                else{
                    lcs[i][j] = max(lcs[i-1][j] , lcs[i][j-1]) ;     // else, maximum of left and upper
                }
            }
        }

        cout << lcs[n][m] << endl ;   // printing result 
    }
    return 0;
}
