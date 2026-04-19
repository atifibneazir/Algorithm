#include<iostream>       // for input/output
using namespace std;     // to avoid writing std::

int count = 0 ;

struct card {         // Define a structure named 'card' to hold name and number
    char name[10];     // Character array to store the card name
    int number;       // Integer to store the card number
}; 

void quick_sort(int start , int end , card a[]){    // Quick sort function to sort an array of 'card' based on the number field
    if(start>=end){      // Base case
        return ;    // if start id greater than end , function will be return 
    }
    int pivot = start , i = start+1 , j = end ;    // initialize pivot and pointers
    while(i<=j){
        while(i <= end && a[i].number <= a[pivot].number){   // Move i while elements are less than or equal to pivot
            i++ ;    // increase the pointer i
        }
        while(j >= start+1 && a[j].number > a[pivot].number){    // Move j while elements are greater than or equal pivot
            j-- ;     // increase the pointer j
        } 
        if(i<j){      // If i and j have not crossed
            swap(a[i], a[j]);      // Swap full structs (name + number)
            count++ ;     // Increase swap count
        }
    }
    swap(a[pivot] , a[j]) ;    // Swap pivot with j-th element
    count++ ;      // Increase swap count
    quick_sort(start , j-1 , a);     // Recursively sort the left subarray
    quick_sort(j+1 , end , a) ;      // Recursively sort the right subarray

}
int main() {
    int n ;      //  size of array
    cin >> n ;     //  take input for size
    card arr[n] ;      // declare array of size n
    for(int i=0 ; i<n ; i++){     // Loop runs from 0 to n-1
        cin >> arr[i].name >> arr[i].number ;       // take array input (structure array)
    }

    quick_sort( 0 , n-1 , arr);    // quick sort function calling

    if(count==0){     // Check if no swaps happened
        cout << "Stable" << endl ;    // Print stable
    }
    else{   // if swaps happened
        cout << "Not stable" << endl ;   // Print Not stable
    }
    for(int i=0 ; i<n ; i++){   // loop runs 0 to n-1
        cout << arr[i].name << " " << arr[i].number << endl ;    // printing the sorted structure array
    }
    return 0;     // End of program
}