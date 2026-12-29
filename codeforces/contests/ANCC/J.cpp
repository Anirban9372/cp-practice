#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const long long MOD = 998244353;

void solve()
{
    ll n;
    cin >> n;
    ll a = n % MOD;
    ll b = (n - 1) % MOD;
    ll ans = (a * b) % MOD;
    ans = (ans * 499122177) % MOD;
    ans = (ans - 1 + MOD) % MOD;
    cout << ans << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
        solve();

    return 0;
}