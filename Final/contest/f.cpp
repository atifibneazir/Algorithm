#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;   // number of test cases
    while(t--) {
        int n;
        cin >> n;   // number of objects

        int profit[n], weight[n];
        for(int i=0 ; i<n ; i++) {
            cin >> profit[i] >> weight[i];
        }

        int g;
        cin >> g;   // number of people
        int capacity[g];
        for(int i=0 ; i<g ; i++) {
            cin >> capacity[i];    // Read maximum weight each person can carry
        }

        int dp[31] = {0};   // max weight = 30
        for(int i = 0; i < n; i++) {  // Iterate over each object
            for(int w = 30; w >= weight[i]; w--) {  // Iterate from max weight down to current object's weight
                if(dp[w] < dp[w - weight[i]] + profit[i]){
                    dp[w] = dp[w - weight[i]] + profit[i];    // Update max profit for weight w
                }
                    
            }
        }

        int ans = 0;   // Total maximum profit for all people
        for(int i=0 ; i<g ; i++)
            ans += dp[capacity[i]];   // Sum the best profit each person can carry

        cout << ans << endl;      // Output result for this test case
    }
    return 0;
}
