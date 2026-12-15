#include <bits/stdc++.h>
using namespace std;

int main()
{

    int n;
    cin >> n;

    int a[n];

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    // Reverse order (last index to first index)
    // for (int i = n - 1; i >= 0; i--)
    // {
    //     cout << a[i] << endl;
    // }

    // Ascending Order (ছোট থেকে বড়)
    sort(a, a + n);

    // Descending Order (বড় থেকে ছোট)
    sort(a, a + n, greater<int>());

    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}