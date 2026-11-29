#include <bits/stdc++.h>
using namespace std;

    class Student {
        public:
        char name[100];
        int roll;
        double gpa;
    };

int main() {
    Student a;
    a.roll = 25;
    a.gpa = 5.24;
    char temp[100] = "Rubel Hasan";
    strcpy(a.name,temp);


    cout << a.name <<" " << a.roll <<" " << a.gpa;
    return 0;
}