#include <iostream>

using namespace std;

int main(void)
{
    int t;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        int n, p;
        cin >> n >> p;
        int e = n / 2;
        int o = e;

        if (p == 1 && o > 0)
        {
            o--;
            p = 2;
        }
        else if (p == 2 && e > 0)
        {
            e--;
            p = 1;
        }
    }
}