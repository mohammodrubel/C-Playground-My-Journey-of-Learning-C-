#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> v = {1, 2, 3, 4, 5, 2};
    // replace(v.begin(),v.end(),2,100);

    //    vector<int> :: iterator it = find(v.begin(),v.end(),5);
    auto it = find(v.begin(), v.end(), 5);

    // যদি আমরা চাই {1,2,3,4,5,2} লাস্ট এর ২ কে রিপ্লেস না করতে তাহলে replace(v.begin(),v.end()-1,2,100);
    if(it == v.end()){
        cout << "Not Found";
    }else{
        cout << "Found";
    }
   
    return 0;
}