#include <bits/stdc++.h>
using namespace std;

class Student {
    public:
    string name;
    int roll;
    int math_mark;
    int english_mark;


    Student (string name,int roll,int math_mark, int english_mark){
        this -> name = name;
        this -> roll = roll;
        this -> math_mark = math_mark;
        this -> english_mark = english_mark;
    }

    void hello(){
        cout << "Hello from " << name << "Total Mark = " << math_mark + english_mark  << endl;
    }

};
int main() {
    Student rubel("Md Rubel ",125,55,69);
    rubel.hello();
    return 0;
}
