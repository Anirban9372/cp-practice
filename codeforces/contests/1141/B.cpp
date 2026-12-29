#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int vp(ll n, ll p)
{
    int cnt = 0;
    while (n % p == 0)
    {
        n /= p;
        cnt++;
    }
    return cnt;
}

void primesOf(ll n, set<ll> &s)
{
    for (ll d = 2; d * d <= n; d++)
    {
        if (n % d == 0)
        {
            s.insert(d);
            while (n % d == 0)
                n /= d;
        }
    }
    if (n > 1)
        s.insert(n);
}

void solve()
{
    ll a, b;
    cin >> a >> b;
    if (a == b)
    {
        cout << -1 << "\n";
        return;
    }

    set<ll> primes;
    primesOf(a, primes);
    primesOf(b, primes);

    ll best = LLONG_MAX;
    for (ll p : primes)
    {
        int va = vp(a, p), vb = vp(b, p);
        if (va == vb)
            continue;
        int m = min(va, vb);
        ll c = 1;
        for (int i = 0; i <= m; i++)
            c *= p; // p^(m+1)
        best = min(best, c);
    }
    cout << best << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
        solve();
}