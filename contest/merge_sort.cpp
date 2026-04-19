#include<iostream>       // for input/output
using namespace std;     // to avoid writing std::

int count = 0;     // Global variable to count the number of comparisons

void merging(int arr[], int l, int m, int h) {     // Function to merge two sorted subarrays
    int m1 = m - l + 1;       // Length of the left subarray
    int n = h - m;          // Length of the right subarray
    int arr1[m1], arr2[n];       // Temporary arrays to store left and right parts

    for(int i=0 ; i<m1; i++) {     // loop runs from 0 to n-1
        arr1[i] = arr[l + i];      // Copy elements from the left part into arr1
    } 
    for(int j=0 ; j<n ; j++) {    // loop runs from 0 to n-1
        arr2[j] = arr[m+1+j];       // Copy elements from the right part into arr2
    } 

    int i = 0, j = 0, k = l;       // Initialize pointers for arr1, arr2, and merged array
    while(i < m1 && j < n) {       // Merge both subarrays by comparing elements one by one
        count++ ;      // Increase comparison count
        if(arr1[i] <= arr2[j]) {     // If element in arr1 is smaller or equal
            arr[k] = arr1[i];      // Copy from arr1 to original array
            i++;       // pointer of arr1 increase
            k++;      // pointer of arr increase
        }
        else{
            arr[k] = arr2[j];    // If element in arr2 is smaller
            j++;   // pointer of arr2 increase
            k++;     // pointer of arr increase
        }
        
    }

    for( ; i<m1 ; i++) {    // Copy remaining elements from arr1, if any
        arr[k] = arr1[i];    // store the remaining element of arr1 at arr
        k++;     // pointer of arr increase
        count++ ;      // Increase comparison count
    }
    for( ; j<n ; j++) {    // Copy remaining elements from arr2, if any
        arr[k] = arr2[j];    // store the remaining element of arr2 at arr
        k++;    // pointer of arr increase
        count++ ;       // Increase comparison count
    }
}

void merge_Sort(int arr[], int l, int h) {     // Recursive merge sort function
    if (l < h) {     // If there are at least two elements
        int m = l + (h - l) / 2;      // Find the middle point
        merge_Sort(arr, l, m);     // Sort the first half
        merge_Sort(arr, m + 1, h);   // Sort the second half
        merging(arr, l, m, h);     // Merge the two sorted parts
    }
}

int main() {     // main function (which is controled the whole program)
    int n ;     //  size of array
    cin >> n ;    //  take input for size
    int arr[n];    // declare array of size n
    for(int i=0 ; i<n ; i++){     // Loop runs from 0 to n-1
        cin >> arr[i] ;      // take array input
    }

    merge_Sort(arr, 0, n-1);     //  calling the merge sort function 

    for(int i=0 ; i<n ; i++){    // Loop runs from 0 to n-1
        if(i>0){
            cout << " " ;    //  space before each element 
        }
        cout << arr[i];    // printing sorted arry
    }
    cout << endl ;     // print newline 
    cout << count << endl;    // Print the total number of comparisons

    return 0;     // end of main function 
}