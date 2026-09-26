#include <bits/stdc++.h>
using namespace std;

#define FAST                     \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr)
#define ll long long
#define ld long double
#define vi vector<int>
#define vll vector<long long>
#define pii pair<int, int>
#define pll pair<ll, ll>
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define pb push_back
#define mp make_pair
#define fi first
#define se second
#define sz(x) (int)(x).size()
#define rep(i, a, b) for (int i = (a); i < (b); ++i)
#define per(i, a, b) for (int i = (b) - 1; i >= (a); --i)

void solve()
{
    long long n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++)
    {
        for (int step = 0; step < 200; step++)
        {
            long long sum = 0;
            long long temp = a[i];
            while (temp > 0)
            {
                long long digits = temp % 10;
                sum = sum + digits * digits;
                temp /= 10;
            }
            a[i] = sum;
        }
    }
    map<long long, long long> freq;
    for (int i = 0; i < n; i++)
    {
        freq[a[i]]++;
    }
    long long ans = 0;
    for (auto &[value, count] : freq)
    {
        ans += count * (count - 1) / 2;
    }
    cout << ans << "\n";
}

int main()
{
    FAST;
    int tc;
    cin >> tc;
    while (tc--)
    {
        solve();
    }
    return 0;
}