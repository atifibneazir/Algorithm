#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string expandrle(int l, const string &s) {
    string result;                          // final expanded string
    for (int i=0 ; i<(int)s.size() ; ) {   // loop through encoded string
        char c = s[i++];                    // take the character
        int num = 0;                           // to store frequency
        while (i < (int)s.size() && isdigit(s[i])){   // if digit found
            num = num * 10 + (s[i] - '0');  // convert to integer
            i++;          // move forward
        }
        result.append(num, c);      // append character 'num' times
    }
    return result;           // return expanded string
}

//  calculate edit distance with  costs

int ed(const string &a, const string &b){
    int n = a.size();      // length of first string
    int m = b.size();         // length of second string
    static int dp[3005][3005];    // dp table, large enough for constraints

    for (int i = 0; i <= n; i++){
        dp[i][0] = i * 2;     // deleting i chars, cost = 2*i
    } 
    for (int j = 0; j <= m; j++){
        dp[0][j] = j * 1;    // inserting j chars, cost = 1*j
    } 

    for (int i=1 ; i<=n ; i++){
        for (int j=1 ; j<=m ; j++){
            if (a[i - 1] == b[j - 1]){
                dp[i][j] = dp[i - 1][j - 1];      // same char, no cost
            } 
            else {
                dp[i][j] = min(dp[i - 1][j] + 2,dp[i][j - 1] + 1);    
            }
        }
    }
    return dp[n][m];    // final edit distance
}

int main(){
    int t;          // number of test cases
    cin >> t;
    while (t--) {
        int l1, l2;            // number of runs for s1 and s2
        string s1, s2;          // declear strings
        cin >> l1 >> s1;           // input first string
        cin >> l2 >> s2;          // input second string

        string a = expandrle(l1, s1);     // expand first string
        string b = expandrle(l2, s2);     // expand second string
        cout << ed(a, b) << endl ; // print minimum mutations
    }
    return 0;    // program end
}
