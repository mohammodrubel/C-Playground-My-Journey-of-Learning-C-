#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    // cin.ignore() jodi space shoho nitam string
    vector <string> v(n);

        for(int i = 0; i<n; i++){
            cin >> v[i];
            // getline(cin,v[i]) space shoho nile
        
        }
        
        for(string myString : v){
            cout << myString << endl;
        }


    return 0;
}