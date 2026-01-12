// not completed
#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

ll cuberoot(ll x){
    long long l = 1, h = x-1;
    while (l<h)
    {
        long long m = l + (h-l)/2;
        if(m*m*m <= x && (m+1)*(m+1)*(m+1) > x){
            return m;
        }
        else if (m*m*m > x)
        {
            h = m-1;
        }
        else{
            l = m + 1;
        }
    }
    return l;
}

int main(){
    double start = clock();
    int t;
    cin >> t;
    while (t--)
    {
        long long x;
        cin >> x;
        cout << (long long) cbrt(x) << endl;
        cout << pow(x,1.0/3) << endl;
    }
    double end = clock();
    cout << (end - start) / CLOCKS_PER_SEC;
    return 0;
}