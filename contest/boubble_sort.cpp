#include<iostream>       // for input/output
using namespace std;     // to avoid writing std::

int bubble_Sort(int arr[], int n){     // Bubble Sort function
    int Count = 0;
    for (int i = 0; i < n; i++){      // controls the number of passes
        for (int j = n - 1; j >= i + 1; j--){     //compares elements from right to left
            if (arr[j] < arr[j - 1]){       // If elements are wrong order then swap them
                swap(arr[j], arr[j - 1]);    // swapping element each other 
                Count++;    // Increment swap count
            }
        }
    }
    return Count;    // Return total number of swapping 
}

int main() {    // main function (which is controled the whole program)
    int n ;     //  size of array
    cin >> n ;    //  take input for size
    int arr[n];    // declare array of size n
    for(int i=0 ; i<n ; i++){     // Loop runs from 0 to n-1
        cin >> arr[i] ;      // take array input
    }

    int swaps = bubble_Sort(arr, n); // Call bubbleSort function and store the number of swaps

    for (int i = 0; i < n; i++){   // Loop runs from 0 to n-1
        if (i > 0){
            cout << " "; //  space before each element
        } 
        cout << arr[i];   // printing sorted arry 
    }
    cout << endl;   // print newline 
    cout << swaps << endl;    //Print the total number of swaps

    return 0;     // end of main function 
}