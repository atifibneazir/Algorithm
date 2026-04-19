#include <bits/stdc++.h>
using namespace std;
void LCS(){
    string s1, s2;
    getline(cin, s1);
    getline(cin, s2);
 
    int n = s1.size();     // row
    int m = s2.size();    // collum
 
    int LCS[n+1][m+1];
 
    for(int i = 0; i<n+1; i++){      // collum 0
        LCS[i][0] = 0;
    }
    for(int j = 0; j<m+1; j++){      // row 0
        LCS[0][j] = 0;
    }
 
 
    for(int i = 1; i<n+1; i++){ 
        for(int j = 1; j<m+1; j++){
 
            if(s1[i-1] == s2[j-1]){ 
                LCS[i][j] = 1 + LCS[i-1][j-1];
            } else {
                LCS[i][j] = max(LCS[i-1][j], LCS[i][j-1]);
            }
        }
    }
 
    for(int i = 0; i<n+1; i++){
        for(int j=0 ; j<m+1 ; j++){
            cout << LCS[i][j] << " ";
        }
        cout << endl;
    }
 
    // sequecnce
    string ans;
    int i = n, j= m;
 
    while(i>0){
        if(s1[i-1] == s2[j-1]){
            ans.push_back(s2[j-1]); 
            i = i-1;
            j = j-1;
        } else {
            if(LCS[i][j] == LCS[i-1][j]){ 
                i = i - 1;
            } 
            else { 
                j = j - 1;
            }
        }
    }
 
    for(int i = ans.size()-1; i>=0; i--){
        cout << ans[i];
    }

}


void Edit_Distance(){
    string s1, s2;
    getline(cin, s1);
    getline(cin, s2);
 
    int m = s1.size();
    int n = s2.size();
 
    int edit[n+1][m+1];
 
    for(int i = 0; i < n+1; i++){
        edit[i][0] = i; //insert
    }
    for(int j = 0; j < m+1; j++){
        edit[0][j] = j; // delete
    }
 
    for(int i = 1; i < n+1; i++){
        for(int j = 1; j < m+1; j++){
            if(s2[i-1] == s1[j-1]){
                edit[i][j] = edit[i-1][j-1];
            }
            else{
                edit[i][j]= 1 + min({edit[i-1][j], edit[i][j-1], edit[i-1][j-1]});
            }
        }
    }
 
    for(int i = 0; i < n+1; i++){
        for(int j = 0; j < m+1; j++){
            cout<<edit[i][j]<<" ";
        }
        cout<<endl;
    }
 
 
 
    int i = n, j = m;
    while(i > 0){
        if(s2[i-1] == s1[j-1]){
            i = i-1;
            j = j-1;
        }
        else{
            if(edit[i][j] ==  1+ edit[i-1][j-1]) {
                cout<<s1[j-1]<<" is replaced by "<<s2[i-1]<<endl;
                i = i-1;
                j = j-1;
            }
            else if(edit[i][j] == 1 + edit[i-1][j]){
                cout<<s2[i-1]<<" is inserted"<<endl;
                i = i-1;
            }
            else{
                cout<<s1[j-1]<<" is deleted"<<endl;
                j = j - 1;
            }
        }
    }
}
 
int main(){

    int test;
    cout << "Enter Test Case: ";
    cin >> test;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    while (test--) {
        cout << "1. LCS." << endl;
        cout << "2. Edit Distance." << endl;
        cout << "Enter Choice: ";

        int p;
        cin >> p;
        
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        

        switch (p) {
            case 1:
                LCS();
                break;
            case 2:
                Edit_Distance();
                break;
            default:
                cout << "Invalid Input.\n";
                break;
        }

        cout << "\n";
    }

    return 0;
}