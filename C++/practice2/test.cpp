
#include <bits/stdc++.h>
using namespace std;   

class Student {        
    public:             
    int id;        
    string name;       
    char section;      
    int marks;         
};                     

bool cmp(Student a, Student b) {  // দুটি Student compare করবে
    if(a.marks == b.marks) {      // দুজনের marks সমান কি না check
        return a.id < b.id;       // সমান হলে ছোট ID আগে আসবে
    }
    return a.marks > b.marks;     // marks বেশি হলে সে আগে আসবে
}                                 // cmp function শেষ

int main() {                      
    int T;                        // Test case রাখার variable
    cin >> T;                     // Test case input নিচ্ছি

    while(T--) {                  // T যতবার, loop ততবার চলবে
        Student a[3];             // তিনজন Student এর array তৈরি

        for(int i = 0; i < 3; i++) {  
            cin >> a[i].id >> a[i].name >> a[i].section >> a[i].marks; 
        }

        sort(a, a + 3, cmp);      // তিনজনকে cmp নিয়মে sort করছি

        cout << a[0].id << " " << a[0].name << " "  << a[0].section << " "<< a[0].marks << endl; 
    }                         

    return 0;                   
}                                
