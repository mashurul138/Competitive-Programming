#include <iostream>

using namespace std;

int main()
{
    int n, incount = 0, outcount = 0;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        if (arr[i] >= 10 && arr[i] <= 20)
        {
            incount++;
        }
        else
        {
            outcount++;
        }
    }
    cout << incount << " in" << endl;
    cout << outcount << " out" << endl;
    return 0;
}
