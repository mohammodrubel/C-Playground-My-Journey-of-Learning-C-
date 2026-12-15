#include <bits/stdc++.h>
using namespace std;

    class Creacketer {
        public:
        int jersey;
        string country;


        Creacketer (int jersey,string country){
            this -> jersey = jersey;
            this -> country = country;
        }
    };

int main() {
    Creacketer* dhoni =  new Creacketer(45,"India");
    Creacketer* kohili =  new Creacketer(48,"India");
    cout << "Jersey Number" << dhoni->jersey << endl;
    cout << kohili->jersey << endl;
    return 0;
}