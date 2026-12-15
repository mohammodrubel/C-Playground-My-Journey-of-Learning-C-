#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        string s, x;
        cin >> s >> x;
        int finding_length = s.find(x);

        while(finding_length != -1) {
            s.replace(finding_length, x.size(), "#");
            finding_length = s.find(x);
        }

        cout <<s<< endl;
    }

    return 0;
}