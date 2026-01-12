#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin >> t;
    while (t--)
    {
        int n, m, l, r;
        cin >> n >> m >> l >> r;
        if (n == m)
        {
            cout << l << " " << r <<endl;
            continue; 
        }
        else if (m & 1 == 0)
        {
            if(m / 2 > r)
            {
                
            }
            else if (m / 2 > abs(l))
            {
                cout << l << " " << r << endl;
                continue;
            }
            
            cout << 0 - m / 2 << " " << 0 + m / 2 << endl;
            continue;
        }
        else
        {
            cout << 0 - m / 2 << " " << 1 + m / 2 << endl;
            continue;
        }
    }
    
    return 0;
}