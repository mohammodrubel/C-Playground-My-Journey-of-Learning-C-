#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> v = {1, 2, 3, 4, 5, 6};
    vector<int> v2 = {45, 65, 75, 25};

    // for(int i =0; i<v2.size();i++){
    //     cout << v2[i] << " ";
    // }
    v.insert(v.begin() + 2, 100);
    // multiple
    v.insert(v.begin() + 3, v2.begin(), v2.end());
    v.erase(v.begin()+9);
    v.erase(v.begin()+9,v.begin()+11);

    for (int x : v)
    {
        cout << x << " ";
    }

    // পুশ বেক ভেক্টরের ভিতরে শেষে বা ডান সাইডে পুশ বা ইনসার্ট করে
    // পপ বেক হলো ভেক্টরের ভিতরে শেষে ডান পাশে থেকে ভেলু রিমুভ করে
    // ইন্সার্ট করতে গেলে প্রথমে পজিশন বলতে হয় এন্ড পরের ভেলু কি এড হবে বা ইন্সার্ট হবে v.insert(v.begin()+2,100);

    return 0;
}