#include <bits/stdc++.h>
using namespace std;

int main() {
    int number_of_array, my_array, position;

    cin >> number_of_array;

    vector<int> a(number_of_array);

    for(int i = 0; i < number_of_array; i++){
        cin >> a[i];
    }
    cin >> my_array;

    vector<int> b(my_array);
    for(int i = 0; i < my_array; i++){
        cin >> b[i];
    }

    cin >> position;
    a.insert(a.begin() + position, b.begin(), b.end());

    for(int i =0;i< a.size();i++){
        cout << a[i] << " ";
    }

    return 0;
}