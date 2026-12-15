#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    int j = s.size() -1;
     bool x = true;

    for(int i = 0; i< s.size() / 2; i++){
            if(s[i] !=  s[j]){
                x = false;
                break;
            }
            j--;
        }

     if(x == true){
            cout << "YES";
        }else{
            cout << "NO";
        }

   
    return 0;
}