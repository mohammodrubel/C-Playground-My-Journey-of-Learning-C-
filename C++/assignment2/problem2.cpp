
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    getline(cin, s);
    bool temporary = false;
    stringstream ss(s);
    string word;
    while (ss >> word)
    {
        if (word == "Jessica")
        {
            temporary = true;
            break;
        }
        else
        {
            temporary = false;
        }
    }

    if(temporary == true){
        cout << "YES";
    }else{
        cout << "NO";
    }
}