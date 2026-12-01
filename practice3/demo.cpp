#include <bits/stdc++.h>
using namespace std;

int main() {
   string s ;
   cin >> s;

   int e = 0;
   int g = 0;
   int y = 0;
   int p = 0;
   int t = 0;



    for(int i=0; i<s.size(); i++){
        if(tolower(s[i]) == 'e'){
            e++;
        }else if(tolower(s[i]) == 'g'){
            g++;
        }
        else if(tolower(s[i]) == 'y'){
            y++;
        }
        else if(tolower(s[i]) == 'p'){
            p++;
        }
        else if(tolower(s[i]) == 't'){
            t++;
        }
    }

    int ans = min({e,g,y,p,t});

    cout << ans <<endl;

    return 0;
}