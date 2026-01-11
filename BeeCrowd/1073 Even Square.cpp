#include <iostream>
#include <math.h>
#include <iomanip>

using namespace std;

int main()
{
    int n;
    cin >> n;
    for (int i = 2; i <= n; i += 2)
    {
        cout << i << "^2 = " << fixed << setprecision(0) << pow(i, 2) << endl;
    }
    return 0;
}
