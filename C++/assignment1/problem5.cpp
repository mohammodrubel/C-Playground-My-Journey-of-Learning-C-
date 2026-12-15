
#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while(T--) {
        int N,S;
        cin >>N>> S;

        int a[N];

        for(int i = 0; i < N; i++) {
            cin>> a[i];
        }

        bool searchValue = false;

        for(int i = 0; i < N; i++) {
            for(int j = i + 1; j < N; j++) {
                for(int k = j + 1; k < N; k++) {

                    if(a[i] + a[j] + a[k] == S) {
                        searchValue=true;
                    }

                }
            }
        }

        if(searchValue == true) {
            cout <<"YES"<< endl;
        }
        else {
            cout << "NO" << endl;
        }
    }

 
}
