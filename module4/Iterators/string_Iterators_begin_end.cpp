#include <bits/stdc++.h>
using namespace std;

int main()
{
    string my_string = "Hello programmer";
    // cout << *my_string.begin() << endl; first index
    // cout << *(my_string.end()-1) << endl; last index

    // for(int i = 0; i<my_string.size();i++){
    //     cout << my_string[i];
    // }

    // for(string :: iterator IT = my_string.begin() ; IT < my_string.end();IT++){
    //     cout << *IT << "\n";
    // } old vertion

    // update vertoin

    for (auto IT = my_string.begin(); IT < my_string.end(); IT++)
    {
        cout << *IT << "\n";
    }

    return 0;
}