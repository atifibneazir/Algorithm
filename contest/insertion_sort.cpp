#include<iostream>       // for input/output
using namespace std;     // to avoid writing std::
int main() {     // main function (which is controled the whole program)
    int n ;     //  size of array
    cin >> n ;    //  take input for size
    int arr[n];    // declare array of size n
    for(int i=1 ; i<=n ; i++){     // Loop runs from 1 to n
        cin >> arr[i] ;      // take array input
    }

    for(int i=1 ; i<=n ; i++){    // Loop runs from 1 to n
        int x=arr[i] ;    // x stores the current element to be inserted in the sorted part
        int j=i-1 ;     // j starts from the previous index of i
        while(j>=1 && arr[j]>x){     // shift elements greater than x to one position ahead
            arr[j+1]=arr[j];     // shifting element to the right
            j-- ;    // move to the left
        }
        arr[j+1] = x ;     // place x at the correct sorted position

        for(int i=1 ; i<=n ; i++){    // Loop runs from 1 to n
            if(i>1){
                cout << " " ;    //  space before each element 
            }
            cout << arr[i];    // print every steps of selection sort
        }
        cout << endl ;     // print newline 
    }

    return 0;   // end of main function 
}




