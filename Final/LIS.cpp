#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main() {
    int n ;
    cin >> n ;
    int list[n] , lis[n] , prev[n];
    for(int i=0 ; i<n ; i++){
        cin >> list[i] ;
        lis[i]=1; 
        prev[i] = -1;
    }

    for(int i=1 ; i<n ; i++){                 // find LIS array
        for(int j=0 ; j<i ; j++){        
            if(list[j] < list[i] && lis[i] < 1+lis[j]){
                lis[i] =  1 + lis[j] ;
                prev[i] = j;
            }
        }
    }

    for(int i=0 ; i<n ; i++){       // printing LIS array
        cout << lis[i] << " " ;
    }


    int max= -1;
    int index = -1 ;
    for(int i=0 ; i<n ; i++){
        if(max < lis[i]){            // find max length of LIS 
            max = lis[i] ;
            index = i ;
        }
    }
    cout << "\nLIS length:" << max << endl ;


    vector<int>seq ;
    while(index != -1){
        seq.push_back(list[index]) ;
        index = prev[index] ;
    }
    reverse(seq.begin() , seq.end()) ;
    cout << "LIS sequence: ";
    for (int i = 0; i < seq.size(); i++) {
    cout << seq[i] << " ";
    }
    cout << endl;



    return 0;
}



//7
//3 4 -1 0 6 2 3