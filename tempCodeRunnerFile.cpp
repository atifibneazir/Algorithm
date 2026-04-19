#include<iostream>   // for input/output
using namespace std;    // to avoid writing std::
int main() {    // main function (which is controled the whole program)
    int n ;  //  size of array
    cin >> n ;  //  take input for size
    int arr[n] ;  // declare array of size n
    for(int i=0 ; i<n ; i++){  // Loop runs from 0 to n-1
        cin >> arr[i] ;   // take array input
    }
    
    // Bubble Sort Algorithm starts here
    int count = 0 ;   // decleared a veriable
    for(int i=0 ; i<n-1 ; i++){   // Outer loop runs n-1 times
        for(int j=n-1 ; j>=i+1 ; j--){   // Inner loop from end to i+1
            if(arr[j]<arr[j-1]){  // If the current element is greater than the next element
                swap(arr[j], arr[j-1]) ;   // Swap the elements to sort them in ascending order
                count ++ ;   // Increase the swap counter by 1
            }
        }
    }

    for(int i=0 ; i<n ; i++){     // Loop to print the sorted array
        cout << arr[i] << " ";  // print the arry after sorting 
    }
    cout << endl ;  // Prints a newline after the array
    cout << count << endl ;  // print count (how many times swap elements)

    return 0;   // End of the main function
}