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
    int total1 = left.math_marks + left.eng_marks;
    int total2 = right.math_marks + right.eng_marks;

    if(total1 == total2) {
        return left.id < right.id;
    }
    else {
        return total1 > total2;
    }
}

int main() {
    int n;
    cin >> n;

    Students a[n];

    for(int i = 0; i < n; i++) {
        cin >> a[i].name >> a[i].cls>> a[i].section>> a[i].id >> a[i].math_marks >> a[i].eng_marks;
    }

    sort(a, a+n, cmp);


     for(int i = 0; i < n; i++) {
        cout << a[i].name <<" " << a[i].cls<<" " << a[i].section <<" " << a[i].id <<" " << a[i].math_marks <<" " << a[i].eng_marks << endl;
    }

    return 0;
}