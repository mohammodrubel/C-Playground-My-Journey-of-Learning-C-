#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

     for(char c : s){
        cout << c << " ";
    }

    cout << endl;

    // Ascending Order (A to Z)
    sort(s.begin(), s.end());

    for(char c : s){
        cout << c << " ";
    }

    cout << endl;

    // Descending Order (Z to A)
    sort(s.begin(), s.end(), greater<char>());

    for(char c : s){
        cout << c << " ";
    }

    return 0;
}