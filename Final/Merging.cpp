#include<bits/stdc++.h>
using namespace std;

void merging(int arr1[] , int arr2[] , int arr3[] , int n , int m){
    int i = 0 , j = 0 , k = 0 ; 
    while(i<n && j<m){
        if(arr1[i] < arr2[j]){
            arr3[k] = arr1[i] ;
            i++ ; 
            k++ ;
        }
        else{
            arr3[k] = arr2[j] ;
            j++ ; 
            k++ ;
        }
    }

    for( ; i<n ; i++){
        arr3[k] = arr1[i] ;
        k++ ;
    }
    for( ; j<m ; j++){
        arr3[k] = arr2[j] ;
        k++ ;
    }
}
int main() {
    int n , m ;
    cin >> n >> m ;
    int arr1[n] , arr2[m] ;
    for(int i=0 ; i<n ; i++){
        cin >> arr1[i] ;
    }
    for(int i=0 ; i<m ; i++){
        cin >> arr2[i] ;
    }

    int arr3[n+m] ;
    
    merging(arr1 , arr2 , arr3 , n , m) ;

    for(int i=0 ; i<n+m ; i++){
        cout << arr3[i] << " " ;
    }
    return 0;
}