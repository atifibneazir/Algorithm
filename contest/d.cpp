#include <iostream>
using namespace std;
int main() {
    int n, k;
    cin >> n >> k;
    int arr[n] ;
    for(int i=0 ; i<n ; i++){
        cin >> arr[i] ;
    }

    int count = 0;           // counting eligible students

    for (int i = 0; i < n; i++) {
        if (5-arr[i] >= k) {     // Check each student's eligibility
            count++;     // student is eligible
        }
    }

    int max_team = count/3;     // Each team needs 3 people
    cout << max_team << endl;      // print the result

    return 0;
}
