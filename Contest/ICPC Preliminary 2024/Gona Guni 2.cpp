#include <iostream>
#include <vector>
#define MOD 998244353
using namespace std;

// Function to perform modular exponentiation
long long modExp(long long base, long long exp, long long mod)
{
    long long result = 1;
    while (exp > 0)
    {
        if (exp % 2 == 1)
            result = (result * base) % mod;
        base = (base * base) % mod;
        exp /= 2;
    }
    return result;
}

int main()
{
    int T;
    cin >> T;
    while (T--)
    {
        long long N, M, K;
        cin >> N >> M >> K;

        // Calculate the number of ways using modular exponentiation
        // Answer is K * (K - 1)^(M - 1) * (K - 2)^(N - 1) % MOD
        if (K == 1 && (N > 1 || M > 1))
        {
            // If K = 1 and grid size is more than 1, no way to color
            cout << 0 << endl;
            continue;
        }

        long long ways = K;
        ways = (ways * modExp(K - 1, M - 1, MOD)) % MOD;
        ways = (ways * modExp(K - 2, N - 1, MOD)) % MOD;

        cout << ways << endl;
    }

    return 0;
}
