#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    // 1. Index Wise Traversal:
    // যখন প্রতিটি character-এর index প্রয়োজন হবে,
    // অথবা নির্দিষ্ট index-এর character access করতে হবে,
    // তখন এই পদ্ধতি ব্যবহার করব।

    // for(int i = 0; i < s.size(); i++){
    //     cout << s[i] << endl;
    // }


    // 2. Range Based For Loop:
    // যখন শুধু String-এর প্রতিটি character access করতে হবে,
    // কিন্তু index প্রয়োজন নেই, তখন এই পদ্ধতি ব্যবহার করব।
    // এটি তুলনামূলক সহজ ও সুন্দর।

    for(char c : s){
        cout << c << endl;
    }

    return 0;
}