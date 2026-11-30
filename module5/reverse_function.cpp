
#include <bits/stdc++.h>
using namespace std;

int main() {

    // String input
    string n;
    cin >> n;


    // Old way to reverse an array manually using temp

    // for(int i = 0; i < n/2; i++){
    //     int temp = a[i];
    //     a[i] = a[n-1-i];
    //     a[n-1-i] = temp;
    // }


    // Reverse an array using reverse()

    // reverse(a, a+n);

    // for(int i = 0; i < n; i++){
    //     cout << a[i] << " ";
    // }


    // Reverse a string using reverse()

    reverse(n.begin(), n.end());

    // Print the reversed string
    for(int i = 0; i < n.size(); i++){
        cout << n[i];
    }

    return 0;
}
