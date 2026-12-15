#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--){
        string s;
        cin >> s;

        int summation1 = 0;
        int summation2 = 0;

            for(int i = 0; i<3;i++){
                summation1 += s[i] - '0';
            }
            for(int i = 3; i<6;i++){
                summation2 += s[i] - '0';
            }

            if(summation1 == summation2){
                cout << "YES" << endl;
            }else{
                cout << "NO" << endl;
            }

    }



    return 0;
}