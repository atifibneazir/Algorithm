#include<iostream>
using namespace std;
void merging(int arr1[], int arr2[], int arr3[], int m, int n){
    int i=1 , j=1 , k=1 ;
    while(i<=m && j<=n){
        if(arr1[i]<arr2[j]){
            arr3[k]=arr1[i] ;
            i++ ;
            k++ ;
        }
        else{
            arr3[k]=arr2[j] ;
            j++ ;
            k++ ;
        }
    }
    for(  ; i<=m ; i++){
        arr3[k] = arr1[i] ;
        k++ ;
    }
    for(  ; j<=n ; j++){
        arr3[k] = arr2[j] ;
        k++ ;
    }
}
int main() {
    int m , n;
    cin >> m >> n ;
    int arr1[m] , arr2[n] ;
    for(int i=1 ; i<=m ; i++){
        cin >> arr1[i] ;
    }
    for(int i=1 ; i<=n ; i++){
        cin >> arr2[i] ;
    }

    int arr3[m+n] ;

    merging(arr1 , arr2 ,arr3 , m , n) ;
    
    for(int i=1 ; i<=m+n ; i++){
        cout << arr3[i] << " ";
    }
    return 0;
}