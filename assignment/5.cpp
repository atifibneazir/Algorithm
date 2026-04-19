#include<iostream>
using namespace std;
int main() {
    
    int n ;
    cin >> n ;
    int arr[n];
    for(int i=1 ; i<=n ; i++){
        cin >> arr[i] ;
    }

    for(int i=1 ; i<=n ; i++){
        for(int j=i+1 ; j<=n ; j++){
            if(arr[i]>arr[j]){
                swap(arr[i], arr[j]);
            }
        }
    }

    for(int i=1 ; i<=n ; i++){
        cout << arr[i] << " ";
    }
    return 0;
}


/*  

I really like Selection Sort because its syntax is very straightforward. 
I first learned this algorithm in my course, and I understood it almost immediately. 
I enjoy seeing the resulting sorted array. When used on an already sorted array, 
this algorithm runs in linear time, O(n). that's why , it is my favourite program .  

*/