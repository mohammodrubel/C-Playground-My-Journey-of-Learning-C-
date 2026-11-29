#include <bits/stdc++.h>
using namespace std;

int main (){
    string s;

    while(getline(cin, s)){

        for(int i = 0; i < s.size(); i++){
            if(s[i] == ' '){
                s.erase(i, 1);
                i--;
            }
        }

        sort(s.begin(), s.end());

        cout << s << endl;
    }

    return 0;
}