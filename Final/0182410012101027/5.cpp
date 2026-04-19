#include <bits/stdc++.h>
using namespace std;

int main(){
    string s1, s2;
    getline(cin, s1);    // taking two input string
    getline(cin, s2);

    int n = s1.size();    // length of 1st string
    int m = s2.size();    // length of 2nd string

    int LCS[n+1][m+1];   // creating DP table to store LCS length

    for(int i = 0 ; i<n+1 ; i++){                   
        LCS[i][0] = 0;   // col 0
    }
    for(int j = 0; j<m+1; j++){ 
        LCS[0][j] = 0;   // row 0
    }

    // fill the DP taqble using the LCS formula
    for(int i = 1; i<n+1; i++){
        for(int j = 1; j<m+1; j++){
            if(s1[i-1] == s2[j-1]){ 
                LCS[i][j] = 1 + LCS[i-1][j-1]; // -1 so that we can cal the 0th index of s1 and s2.
            } 
            else {
                LCS[i][j] = max(LCS[i-1][j],LCS[i][j-1]);
            }
        }
    }

    for(int i = 0; i<n+1; i++){      // print the DP table
        for(int j = 0; j<m+1; j++){
            cout << LCS[i][j] << " ";
        }
        cout << endl;
    }

    // sequecnce
    string ans;
    int i = n, j= m;

    while(i > 0 && j > 0){      // backtrack until reach the 1st row/coloum
        if(s1[i-1] == s2[j-1]){
            ans.push_back(s2[j-1]);
            i--; 
            j--;
        } 
        else{
            if(LCS[i][j] == LCS[i-1][j]){ // if value came from the top cell move upward
                i--;
            } 
            else{ // move keft
                j--;
            }
        }
    }

    for(int i = ans.size()-1; i>=0; i--){ // print the LCS string
        cout << ans[i];
    }
    return 0;
}