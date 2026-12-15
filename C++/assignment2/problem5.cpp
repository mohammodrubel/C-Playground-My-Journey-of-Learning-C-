#include <bits/stdc++.h>
using namespace std;

class Students {
    public:
    string name;
    int cls;
    char section;
    int id;
    int math_marks;
    int eng_marks;
};

bool cmp(Students left, Students right) {

    if(left.eng_marks != right.eng_marks) {
        return left.eng_marks > right.eng_marks;
    }
    else if(left.math_marks != right.math_marks) {
        return left.math_marks > right.math_marks;
    }
    else {
        return left.id < right.id;
    }
}
int main() {
    int n;
    cin >> n;

    Students a[n];

    for(int i = 0; i<n; i++){
        cin >> a[i].name >> a[i].cls >> a[i].section >> a[i].id >> a[i].math_marks >> a[i].eng_marks;
    }

    sort(a,a+n,cmp);

    for(int i = 0; i<n; i++){
        cout << a[i].name << " "<< a[i].cls << " "<< a[i].section << " "<< a[i].id << " "<< a[i].math_marks << " "<< a[i].eng_marks << endl;
    }
    return 0;
}