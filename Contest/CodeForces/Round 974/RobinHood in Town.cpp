#include <bits/stdc++.h>

using namespace std;

int main(void) {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int a[n], sum = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            sum += a[i];
        }
        sort(a, a + n);
        double hofavg = sum / (2 * n);
        int add = 0;
        if (n == 1) {
            cout << -1 << endl;
            cout << endl;
        }
        else if (hofavg >= a[(n / 2) + 1]) {
            cout << 0 << endl;
            cout << endl;
        }
        else {
            int x = (hofavg * 2 * n) - sum;
            cout << x << endl;
            cout << endl;
        }
        
    }
    return 0;
}