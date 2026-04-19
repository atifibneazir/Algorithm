
// C++ Program with 5 Sorting Algorithms 

#include <bits/stdc++.h>       // Include all standard libraries
using namespace std;            // Use standard namespace


// Bubble Sort 
void bubble_Sort(int arr[], int n){       // Bubble Sort function
    for(int i=0 ; i<n-1 ; i++){         // Outer loop for passes
        for(int j=0 ; j<n-1-i ; j++){   // Inner loop for comparing adjacent elements
            if(arr[j] > arr[j+1]){        // If elements are in wrong order
                swap(arr[j], arr[j+1]);    // Swap them
            }
        }
    }
}

// Insertion Sort 
void insertion_Sort(int arr[], int n){    // Insertion Sort function
    for(int i=1 ; i<n ; i++){           // Loop through unsorted part
        int x = arr[i];               // Element to insert
        int j = i - 1;                  // Start from previous element
        while(j >= 0 && arr[j] > x){  // Shift elements greater than key
            arr[j+1] = arr[j];          // Shift right
            j--;                        // Move left
        } 
        arr[j+1] = x;                  // Place key at correct position
    }
}


//  Merge Sort 
void Merging(int L, int mid, int H, int ara[]){     // Merge two sorted subarrays
    int m = mid - L + 1;        // Length of left subarray
    int n = H - mid;         // Length of right subarray
    int A[m], B[n];            // Temporary arrays

    for(int i = 0; i < m; i++){
        A[i] = ara[L + i];            // Copy left part
    } 
    for(int j = 0; j < n; j++){
        B[j] = ara[mid + 1 + j];      // Copy right part
    } 

    int i=0 , j=0, k=L;           // Initialize indices
    while(i < m && j < n){              // Merge until one is exhausted
        ara[k++] = (A[i] < B[j]) ? A[i++] : B[j++];
    }
    while(i < m){
        ara[k++] = A[i++];     // Copy remaining A
    } 
    while(j < n){
        ara[k++] = B[j++];     // Copy remaining B
    } 
}

void Mergesort(int L, int H, int ara[]){     // Recursive merge sort
    if(L < H){                            // If more than one element
        int mid = (L + H) / 2;           // Find middle
        Mergesort(L, mid, ara);         // Sort left half
        Mergesort(mid+1, H, ara);       // Sort right half
        Merging(L, mid, H, ara);         // Merge them
    }
}


// Quick Sort 
void quick_sort(int start, int end, int a[]){    // Quick sort function
    if(start >= end) return;         // Base case
    int pivot = start;             // Pivot at start
    int i = start, j = end;
    while(i <= j){                   // Partition loop
        while(i <= end && a[i] <= a[pivot]) i++;       // Move i right
        while(j > start && a[j] > a[pivot]) j--;     // Move j left
        if(i < j) swap(a[i], a[j]);                   // Swap if needed
    }
    swap(a[pivot], a[j]);             // Place pivot
    quick_sort(start, j-1, a);     // Sort left
    quick_sort(j+1, end, a);        // Sort right
}

//   Selection Sort 
void selection_Sort(int arr[], int n){
    for(int i=0 ; i<n ; i++){            // Outer loop
        int minIdx = i;                      // Assume minimum at i
        for(int j=i+1 ; j<n ; j++){          // Find actual minimum
            if(arr[j] < arr[minIdx]) minIdx = j;
        }
        swap(arr[i], arr[minIdx]);           // Swap with first element
    }
}


//   Main Function 
int main(){

    int n;
    cout << "Enter array size: " ;
    cin >> n;                      // Input array size
    int arr[n];                      // Declare array
    cout << "Write the array: " ;
    for(int i = 0; i < n; i++){         // Input array elements
        cin >> arr[i];
    }
    
    cout << "1. Boubble Sort" << endl ;
    cout << "2. Insertion Sort" << endl ;
    cout << "3. Merge Sort" << endl ;
    cout << "4. Quick Sort" << endl ;
    cout << "5. Selection Sort" << endl ;

    cout << "Enter your choice: " ;
    int choice;
    cin >> choice;                     // Input choice for sorting algorithm



    switch(choice){                    // Select sorting algorithm
        case 1:
            bubble_Sort(arr, n);      // bubble_Sort function call
            break;
        case 2:
            insertion_Sort(arr, n);    // insertion_Sort function call
            break;
        case 3:
            Mergesort(0, n-1, arr);         // Mergesort function call
            break;
        case 4:
            quick_sort(0, n-1, arr);    // quick_sort function call
            break;
        case 5:
            selection_Sort(arr, n);      // selection_Sort function call
            break;
        default:
            cout << "Invelid input." ;
            return 0 ;
    }

    for(int i = 0; i < n; i++){        // Print array after sorting
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;                         // End program
}
