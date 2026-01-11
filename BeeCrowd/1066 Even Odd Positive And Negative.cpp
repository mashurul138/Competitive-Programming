#include <iostream>

using namespace std;

int main()
{
    int num[5], ecount = 0, ocount = 0, pcount = 0, ncount = 0;
    for (int i = 0; i < 5; i++)
    {
        cin >> num[i];
        if (num[i] % 2 == 0)
        {
            ecount++;
        }
        else
        {
            ocount++;
        }
        if (num[i] > 0)
        {
            pcount++;
        }
        else if (num[i] < 0)
        {
            ncount++;
        }
    }
    cout << ecount << " valor(es) par(es)" << endl;
    cout << ocount << " valor(es) impar(es)" << endl;
    cout << pcount << " valor(es) positivo(s)" << endl;
    cout << ncount << " valor(es) negativo(s)" << endl;
    return 0;
}
