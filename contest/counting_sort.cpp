#include<iostream>       // for input/output
#include <vector>        // for std::vector
using namespace std;     // to avoid writing std::



void countingSort(int arr[], int brr[], int n) {   //  Find the maximum value in arr[]
    int maxVal = arr[0];       // decliar a variable which store maxvalue
    for (int i=1 ; i<n ; i++) {
        if (arr[i] > maxVal){
            maxVal = arr[i];
        } 
    }

    vector<int>count(maxVal + 1, 0);  // Create and zero-initialize counting array of size (maxVal + 1)

    for (int i = 0; i < n; i++){     // loop runs 0 to n-1
        count[arr[i]]++;    // Count frequency of each value in arr[]
    } 
    for (int i = 1; i <= maxVal; i++){   // loop runs 0 to max_value - 1
        count[i] += count[i - 1];   // count[x] will hold the number of elements ≤ x
    } 
    for (int i=n-1 ; i>=0 ; i--){      // loop runs n-1 to 0 
        brr[--count[arr[i]]] = arr[i];    // build the output array in reverse to ensure stability
    }  
}

int main() {
    int n ;     //  size of array
    cin >> n ;    //  take input for size
    int arr1[n], arr2[n];     // declare 2 arrays of size n
    for (int i=0 ; i<n; i++){    // loop runs 0 to n-1
        cin >> arr1[i];     // take array input
    } 

    countingSort(arr1, arr2, n);    // function calling

    for (int i = 0; i < n; i++) {   // loop runs 0 to n-1
        if (i > 0){
            cout << " ";   // printing space
        } 
        cout << arr2[i];   // printing sorted array 
    }
    cout << endl;   // printing newline
    return 0;   // end of the program 
}