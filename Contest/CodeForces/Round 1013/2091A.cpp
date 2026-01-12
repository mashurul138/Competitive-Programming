#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> arr(n);
        vector<int> req = {0, 1, 0, 3, 2, 0, 2, 5};
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        int index = 0;
        for (int i = 0; i < n; i++)
        {
            if (arr[i] == req[index])
            {
                index++;
                if (index == req.size())
                {
                    cout << i + 1 << endl;
                    return 0;
                }
            }
        }
        cout << 0 << endl;
    }

    return 0;
}