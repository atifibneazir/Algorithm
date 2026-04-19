#include<bits/stdc++.h>
using namespace std;
int main() {
    
    string s1, s2 ;
    getline(cin , s1) ;
    getline(cin , s2) ;
    int n = s1.size() , m = s2.size() ;
    s1 = " " + s1 ;
    s2 = " " + s2 ;
    int ed[n+1][m+1] ;
    for(int i=0 ; i<n+1 ; i++){
        for(int j=0 ; j<m+1 ; j++){
            if(j==0){ 
                ed[i][j] = i ;
            }
            else if(i==0){
                ed[i][j] = j ;
            }
            else if(s1[i] == s2[j]){
                ed[i][j] = ed[i-1][j-1] ;
            }
            else{
                int mn = min(ed[i-1][j] , ed[i][j-1]) ;
                ed[i][j] = 1 + min(mn , ed[i-1][j-1]) ;
            }
        }
    }

    for(int i=0 ; i<n+1 ; i++){
        for(int j=0 ; j<m+1 ; j++){
            cout << ed[i][j] << " " ;
        }
        cout << endl ;
    }

    cout << "Minimum Edit Distance: " << ed[n][m] << endl ;

    int i=n , j=m ;
    while(i>0 && j>0){
        if(s1[i]==s2[j]){
            i-- ;
            j-- ;
        }
        else{
            if(ed[i][j]-1 == ed[i-1][j-1]){
                cout << "Replace Operation: " << s1[i] << "-->" << s2[j] << endl ;
                i-- ;
                j-- ;
            }
            else if(ed[i][j]-1 == ed[i-1][j]){
                cout << "Delete Operation: " << s1[i] << " is deleted" << endl ;
                i-- ;
            }
            else{
                cout << "Insert Operation: " << s2[j] << " is inserted" << endl ;
                j-- ;
            }
        }
    }
    while (i > 0) {
        cout << "Delete Operation: " << s1[i] << " is deleted"<< endl ;
        i--;
    }
    while (j > 0) {
        cout << "Insert Operation: " << s2[j] << " is inserted."<< endl ;
        j--;
    }
    return 0;
}