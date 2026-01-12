#include <bits/stdc++.h>

using namespace std;

long long mostPoints(vector<vector<int>> &questions)
{
    long long maxi = 0;
    long long n = questions.size();
    for (long long i = 0; i < n; i++)
    {
        long long next = i, point = 0;
        while (next < n)
        {
            point += questions[next][0];
            next = next + questions[next][1] + 1;
        }
        maxi = max(maxi, point);
    }
    return maxi;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    vector<vector<int>> questions = {{3, 2}, {4, 3}, {4, 4}, {2, 5}};

    cout << mostPoints(questions);

    return 0;
}