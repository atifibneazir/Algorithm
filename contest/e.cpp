#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[n] ;
    for(int i=0 ; i<n ; i++){
        cin >> arr[i] ;
    }

    int cnt1 = 0, cnt2 = 0, cnt3 = 0, cnt4 = 0;     // initialization

    for (int i = 0; i < n; i++) {
        if (arr[i]==1) cnt1++ ;
        else if (arr[i] == 2) cnt2++ ;
        else if (arr[i] == 3) cnt3++ ;
        else if (arr[i] == 4) cnt4++ ;
    }

    int taxis = cnt4; // each group of 4 needs its own taxi
    taxis += cnt3;
    cnt1 = max(0,cnt1-cnt3);

    taxis += cnt2/2 ;    // Two groups of 2 can share a taxi
    cnt2 %= 2 ;     // check if one group of 2 is left

    if(cnt2 == 1){
        taxis++;        // one taxi for group of 2 + up to two 1s
        cnt1 = max(0,cnt1-2);
    }

    taxis += (cnt1+3) / 4;   // Now take care of remaining 1s (up to 4 per taxi)
    cout << taxis << endl;    // print the result

    return 0;
}
