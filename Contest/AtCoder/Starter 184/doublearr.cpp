#include <bits/stdc++.h>
#include <numeric>

using namespace std;

// Fast I/O
#define fastIO()                      \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);                    \
    cout.tie(NULL);

// Type Aliases
using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
using pii = pair<int, int>;

// Macros
#define MOD 1000000007
#define sp << " " <<
#define nl endl
#define outnl(a) cout << (a) << nl
#define out(a) cout << (a) << " "
#define YES cout << "YES\n"
#define NO cout << "NO\n"
#define afl(i, a, b) for (int i = (a); i < (b); ++i)
#define dfl(i, a, b) for (int i = (a); i >= (b); --i)
#define all(x) (x).begin(), (x).end()
#define sz(x) int((x).size())
#define pb push_back
#define fora(a) for (auto u : a)
#define gcd(a, b)
#define lcm(a, b) (a) / __gcd((a), (b)) * (b);
#define readall(v, n, type)     \
    vector<type> v(n);          \
    for (int i = 0; i < n; ++i) \
        cin >> v[i];

#define readall(v, n, type)     \
    vector<type> v(n);          \
    for (int i = 0; i < n; ++i) \
        cin >> v[i];
#define read(type) readInt<type>()
template <typename T>
T readInt()
{
    T x;
    cin >> x;
    return x;
}
// Generic functions
template <typename T>
void display(const T &container) // print all value
{
    for (const auto &element : container)
    {
        std::cout << element << " ";
    }
    std::cout << "\n";
}

template <typename T>
T modPow(T base, T exp, T mod) // calculate a^b % c
{
    T res = 1;
    while (exp > 0)
    {
        if (exp & 1)
            res = (res * base) % mod;
        base = (base * base) % mod;
        exp >>= 1;
    }
    return res;
}

template <typename T>
bool isPrime(T n) // check a number is prime or not
{
    if (n < 2)
        return false;
    if (n == 2 || n == 3)
        return true;
    if (n % 2 == 0 || n % 3 == 0)
        return false;

    for (T i = 5; i * i <= n; i += 6)
        if (n % i == 0 || n % (i + 2) == 0)
            return false;

    return true;
}

string mex(set<int> s)
{

    return to_string(*s.rbegin() + 1);
}

int merge_and_count(vector<int>& arr, int left, int mid, int right) {
    vector<int> leftPart(arr.begin() + left, arr.begin() + mid + 1);
    vector<int> rightPart(arr.begin() + mid + 1, arr.begin() + right + 1);
    
    int i = 0, j = 0, k = left, invCount = 0;
    
    while (i < leftPart.size() && j < rightPart.size()) {
        if (leftPart[i] <= rightPart[j]) {
            arr[k++] = leftPart[i++];
        } else {
            arr[k++] = rightPart[j++];
            invCount += leftPart.size() - i;  // All remaining in leftPart are greater
        }
    }
    
    while (i < leftPart.size()) arr[k++] = leftPart[i++];
    while (j < rightPart.size()) arr[k++] = rightPart[j++];
    
    return invCount;
}

int merge_sort_and_count(vector<int>& arr, int left, int right) {
    int invCount = 0;
    if (left < right) {
        int mid = (left + right) / 2;
        invCount += merge_sort_and_count(arr, left, mid);
        invCount += merge_sort_and_count(arr, mid + 1, right);
        invCount += merge_and_count(arr, left, mid, right);
    }
    return invCount;
}

// Optimized inversion counter
void inv(string str) {
    vector<int> digits;
    for (char c : str) digits.push_back(c - '0');

    int invCount = merge_sort_and_count(digits, 0, digits.size() - 1);
    cout << invCount << " ";
}

void solve()
{
    int m;
    cin >> m;
    readall(v, m, int);
    set<int> s;
    s.insert(0);
    string str = "0";
    for (int i : v)
    {
        if (i == 1)
        {
            string add = mex(s);
            s.insert(stoi(add));
            str = add + str;
            inv(str);
        }
        else
        {
            str = str + str;
            inv(str);
        }
    }
    cout << nl;
}

int main()
{
    fastIO();
    int T = 1;
    cin >> T;
    while (T--)
        solve();
    return 0;
}