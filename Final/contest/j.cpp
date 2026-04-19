#include<iostream>
#include<vector>
using namespace std;
int main() {
    int coins[] = {1, 5, 10, 25, 50} ;     // available coin denominations
    int dp_coin[10001] = {0} ;     // all values set to 0
    dp_coin[0] = 1 ;    // base case, one way to make 0
    for (int i=0 ; i<5 ; i++) {    // for each coin
        for (int j=coins[i] ; j<=10000; j++) {    // for each amount >= coin value
            dp_coin[j] += dp_coin[j - coins[i]];
        }
    }
    int n;     // Amount to make change for
    while(cin >> n){   // Read the amount
        cout << dp_coin[n] << endl;    // output number of ways
    }
    return 0;
}