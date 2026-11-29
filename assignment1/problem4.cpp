
#include <bits/stdc++.h>
using namespace std;
    class Student {
        public:
        int ID;
        string name;
        char section;
        int  total_marks;

        Student(int ID,string name,char section,int total_marks) {
            this -> ID = ID;
            this -> name = name;
            this -> section = section;
            this -> total_marks = total_marks;
        }
    };

    int main(){
        int T;
        cin >> T;
            while(T--){
               int id, total_marks;
                string name;
                char section;

                for(int i = 0; i<3; i++){
                    cin >> id >> name >> section >> total_marks;
                }
            }
    }