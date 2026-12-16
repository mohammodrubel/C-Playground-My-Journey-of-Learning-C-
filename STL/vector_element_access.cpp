#include <bits/stdc++.h>
using namespace std;

int main() {
    vector <int> v = {1,2,3,4,5,6,7,8,9};
    cout << v[3] << endl;
    cout << v.back() << endl;
    cout << v.front() << endl;

    // for access last element  another way
    cout << "another way last index" << " " << v[v.size()-1]  << endl ;
    cout << "another way first index" << " " << v[0]  << endl ;
    return 0;
}