#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        char a[4], b[4];

        cin >> a >> b;

        char tmp = a[0];
        a[0] = b[0];
        b[0] = tmp;
        cout << a << " " << b << endl;
    }

    return 0;
}