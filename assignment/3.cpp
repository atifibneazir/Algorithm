#include<bits/stdc++.h>
using namespace std;

void zeroone(){      // 0/1 knapsack function

    int n, m;        // n= number of item and m= weight of bag 
    cin >> n >> m;     // taking input

    int profit[n], weight[n];      // profit and weight array
    for (int i=0 ; i<n ; i++){
        cin >> profit[i];      // per item profit input
    }
    for (int i=0 ; i<n ; i++){
        cin >> weight[i];      // per item weight input
    }

    int sack[n+1][m+1];        // making dp table 
    for (int i=0; i< n ; i++){      // first column initialize as 0 because if bag weight were 0
    
        sack[i][0] = 0;
    }
    for (int j=0 ; j<=m; j++) {      //  first row 0 because there is no item
    
        sack[0][j] = 0;
    }
    
    // fill up the main dp table 
    for (int i=1 ; i<=n ; i++) {
        for (int j = 1; j <= m; j++) {
            if (weight[i-1] > j){
                sack[i][j] = sack[i-1][j]; // if the item's weight is too big, copy the previous answer (can't take this item)
            }
                
            else{
                sack[i][j] = max(sack[i-1][j], sack[i-1][j-weight[i-1]] + profit[i-1]); // Take the maximum of excluding or including the current item
            }
                
        }
    }

    for (int i=0 ; i<=n ; i++) {
        for (int j=0 ; j<=m ; j++) {
            cout << sack[i][j] << " "; // print the full table
        }
        cout << endl;
    }

    cout << "Maximum Profit: " << sack[n][m] << endl; // last box is the highest profit

    // now taking which which product taken
    int i = n, j = m;
    while (i > 0) {
        if (sack[i][j] != sack[i-1][j]){ // if it is not equal to the above box then this item will taken
        
            cout << "Product " << i << " is selected ";
            j = j - weight[i-1]; // Updating how much space is left in the bag
        }
        i--; // going to the next item
    }
}

void coinchange() {
    int n, m;
    cin >> n >> m; // n= how many coin , m= targeted money

    int coin[n]; // coin value array
    for (int i=0 ; i<n ; i++){
        cin >> coin[i]; // taking coin as input
    }

    long long dp_coin[n+1][m+1]; // creating dp table, here dp[i][j]= how many coin are need to make j coin

    for (int i=0 ; i<=n ; i++) {
        dp_coin[i][0] = 0; // if target 0 coin 0
    }
    for (int j=1 ; j<=m ; j++) {
        dp_coin[0][j] = INT_MAX; // if there is no coin, then it will take infinity coin
    }

    // main dp logic table
    for (int i=1 ; i<=n; i++) {
        for (int j=1 ; j<=m ; j++) {
            if (coin[i-1] > j){
                 dp_coin[i][j] = dp_coin[i-1][j]; // if the coin is bigger then copy the previous one 
            }
               
            else {
                if (dp_coin[i][j - coin[i-1]] != INT_MAX){
                    dp_coin[i][j] = min(dp_coin[i-1][j], 1 + dp_coin[i][j - coin[i-1]]);
                }
                    
                else{
                    dp_coin[i][j] = dp_coin[i-1][j]; // if the coin has impossible case then skip it and copy previous result
                }
                    
            }
        }
    }

    for (int i=0 ; i<=n ; i++) { // printing the table
        for (int j = 0; j <= m; j++) {
            if (dp_coin[i][j] == INT_MAX)
                cout << "inf "; // inf showing where it is not possible
            else
                cout << dp_coin[i][j] << " ";
        }
        cout << endl;
    }

    if (dp_coin[n][m] == INT_MAX) {
        return;
    }
    cout << dp_coin[n][m] << endl;
 
    int i = n, j = m;
    while (i > 0 && j > 0){  
    
        if (dp_coin[i][j] == dp_coin[i-1][j]) {
            i--; // if the value in the upper box is the same it means that coin is not there ckeck the previous coin
        } 
        else {
            cout << coin[i-1] << " "; // print the coin
            j -= coin[i-1]; // i took this coin and i subtracted the value of this coin from the target amount
        }
    }
    cout << endl; // after print the all coins then print end line
}

int main(){

    int t ;
    cout << "Enter Test Case: " ;
    cin >> t ;
    while (t--){
        char choice; // taking a character name choice
        cin >> choice; // taking the character as input

        if (choice == '0') zeroone(); // if the user press the 0 it will call zeroone function
        
        else if (choice == 'C' || choice == 'c')  coinchange(); // if the user press the C/c then it will call coinchange function
       
        else cout << "Invalid choice" << endl; // If it gives anything else, it is reported as an invalid input.
    
    }
}
