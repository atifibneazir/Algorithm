#include <iostream>
using namespace std;
int main(){
    int n, c ;
    cin >> n >> c ;    // input days and rent cost
    int arr[n] ;
    for(int i=0 ; i<n ; i++){
        cin >> arr[i] ;
    }

    int max_profit = 0 ;      // to store the maximum profit
    for(int i=0 ; i<n-1 ; i++){
        int profit = arr[i] - arr[i+1] - c ;     // Calculate profit for day i
        if (profit > max_profit) {
            max_profit = profit ;      // update max profit if this one is better
        }
    }
    cout << max_profit << endl ;      // Print the result
    return 0 ;
}
