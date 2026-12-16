#include <bits/stdc++.h>
using namespace std;

int main() {
    // capacity for vector 

    // vector <int> v;
    // cout << v.capacity() << endl;
    // v.push_back(10);
    // cout << v.capacity() << endl;
    // v.push_back(10);
    // cout << v.capacity() << endl;
    // v.push_back(10);
    // cout << v.capacity() << endl;
    // v.push_back(10);
    // cout << v.capacity() << endl;
    // v.push_back(10);
    // cout << v.capacity() << endl;


    vector<int> v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    cout << v.size() << endl;
    // v.clear();

    v.resize(2);
    for(int i = 0; i<v.size();i++){
        cout << v[i] << " ";
    }
    // একই ভাবে রিসাইজ এর মাদ্ধমে সাইজ বাড়ানো যাবে ।
    // example resize(10) tahole baki gula 0 thakbe

    return 0;
}