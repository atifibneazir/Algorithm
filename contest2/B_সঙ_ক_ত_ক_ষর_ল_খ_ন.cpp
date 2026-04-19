#include<iostream>
using namespace std;
int main(){
    int t ;
    cin >> t ;

    while (t--) {
        string st;
        cin >> st;
        int count = 1 ;
        for (int i = 1; i <= st.size(); i++){
            if (st[i] == st[i-1]){
                count++;
            } 
            else{
                cout << count << st[i-1];
                count = 1;
            }
        }
        cout << endl;
    }
    return 0;
}