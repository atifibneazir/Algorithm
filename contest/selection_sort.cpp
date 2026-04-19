#include<iostream>       // for input/output
using namespace std;     // to avoid writing std::
int main() {     // main function (which is controled the whole program)
    int n ;     //  size of array
    cin >> n ;    //  take input for size
    int arr[n];    // declare array of size n
    for(int i=1 ; i<=n ; i++){     // Loop runs from 1 to n
        cin >> arr[i] ;      // take array input
    }

    int swapcount = 0;    // how many times number of swaps
    for (int i = 1; i <= n; i++){     // Loop runs from 1 to n
        int min = i;    // assume the smallest index is i
        for (int j = i; j <= n; j++){   // Loop runs from i to n
            if (arr[j]<arr[min]){    // if find any new small element   
                min = j;   // store the new smallest element's index at min 
            }  
        }
        if (i!=min){      // if the smallest element is not already in correct position           
            swap(arr[i],arr[min]);    // swap the current element with the smallest found
            swapcount++;      // increment the swap count
        }
    }

    for(int i=1 ; i<=n ; i++){     // Loop runs from 1 to n
        if(i>1){
            cout << " " ;     //  space before each element 
        }
        cout << arr[i];     //  printing the sorted arry 
    }
    cout << endl ;    // printing newline
    cout << swapcount << endl;    // Print the total number of swaps 

    return 0;    // end of main function 
}















// #include<iostream>       // for input/output
// using namespace std;     // to avoid writing std::

// int selectionsort(int arr[], int n){
//     int count = 0; // how many times it has been swapped  to track it
//     for (int i = 0; i < n; i++){ // for check every position
//         int mini =i; // assume that the smallest index is i
//         for (int j = i; j < n; j++){ // it will trevars from i to end
//             if (arr[j]<arr[mini]){ // if find any new small element   
//                 mini =j; // we will update in ' mini '
//             }  
//         }
//         if (i!=mini){ // if index i have not the smallest element        
//             swap(arr[i],arr[mini]);    // we will bring the smellest element on the front
//             count++;     //  increasing the swapcount
//         }
//     }
//     return count; 
// }

// int main() {     // main function (which is controled the whole program)
//     int n ;     //  size of array
//     cin >> n ;    //  take input for size
//     int arr[n];    // declare array of size n
//     for(int i=0 ; i<n ; i++){     // Loop runs from 1 to n
//         cin >> arr[i] ;      // take array input
//     }

//     int swapcount = selectionsort(arr,n); // calling the selection sort and receiving the swapcount

//     for (int  i = 0; i < n; i++)
//     {
//         cout << arr[i]; // for print all number
        
//         if(i<n-1)
//         {
//             cout << " "; // for speaceing in every number and not space after last number
//         }
//     }
//     cout << endl; // print newline (After printing the array)
//     cout << swapcount << endl; // How many times it has been swapped


// }