#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    float num[6], sum = 0, count = 0;
    for (int i = 0; i < 6; i++)
    {
        cin >> num[i];
        if (num[i] > 0)
        {
            sum += num[i];
            count++;
        }
    }
    cout << count << " valores positivos" << endl;
    cout << fixed << setprecision(1) << sum / count << endl;
    return 0;
}
