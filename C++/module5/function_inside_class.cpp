#include <bits/stdc++.h>
using namespace std;

    class Student{
        public:
        string name;
        int roll;
        int math;
        int english;

        Student (string name, int roll, int math, int english){
            this -> name = name ;
            this -> roll = roll ;
            this -> math = math ;
            this -> english = english ;
        }

        void total(){
            cout << "Total marks of " << name <<" = " << math + english << endl;

        }
    };


int main() {
    Student Rubel("Md Rubel",20,59,70);
    Rubel.total();

    Student Emrul("Emrul Hasan",20,59,70);
    Emrul.total();
    
    return 0;
}