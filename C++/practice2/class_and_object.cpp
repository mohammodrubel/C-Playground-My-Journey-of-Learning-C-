
#include <bits/stdc++.h>
using namespace std;   

class Student {        
    public:             
    int id;        
    string name;       
    char section;      
    int marks;         
};                     

bool cmp(Student a, Student b) {  
    if(a.marks == b.marks) {     
        return a.id < b.id;      
    }
    return a.marks > b.marks;    
}                              

int main() {                      
    int T;                      
    cin >> T;                   

    while(T--) {                
        Student a[3];        

        for(int i = 0; i < 3; i++) {  
            cin >> a[i].id >> a[i].name >> a[i].section >> a[i].marks; 
        }

        sort(a, a + 3, cmp);  

        cout << a[0].id << " " << a[0].name << " "  << a[0].section << " "<< a[0].marks << endl; 
    }                         

    return 0;                   
}                                
