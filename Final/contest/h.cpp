#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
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
                if(list[j] <= list[i] && lis[i] < 1+lis[j]){   // <= for non-decreasing
                    lis[i] =  1 + lis[j] ;
                    prev[i] = j;
                }
            }
        }

        int max= -1;
        int index = -1 ;
        for(int i=0 ; i<n ; i++){
            if(max < lis[i]){            // find max length of LIS 
                max = lis[i] ;
                index = i ;
            }
        }
        cout << max << endl ;

        vector<int>seq ;
        while(index != -1){
            seq.push_back(list[index]) ;
            index = prev[index] ;
        }
        
        cout << "LIS is {";
        for (int i = seq.size() - 1; i >= 0; i--) {
            cout << seq[i];
            if(i>0){
                cout << ",";
            }
        }
        cout << "}" << endl;
    }
    return 0;
}
