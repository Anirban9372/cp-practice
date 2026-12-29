#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve()
{
    int n, k;
    cin >> n >> k;
    vector<ll> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    vector<ll> pref(n), suff(n);
    pref[0] = v[0];
    for (int i = 1; i < n; i++)
    {
        pref[i] = min(pref[i - 1], v[i]);
    }
    suff[n - 1] = v[n - 1];
    for (int i = n - 2; i >= 0; i--)
    {
        suff[i] = max(suff[i + 1], v[i]);
    }
    vector<ll> a;
    for (int i = 1; i < n - 1; i++)
    {
        if (pref[i - 1] <= v[i] && v[i] <= suff[i + 1])
        {
            a.push_back(v[i]);
        }
    }
    sort(a.rbegin(), a.rend());
    ll ans = 0;
    for (int i = 0; i < min(k, (int)a.size()); i++)
    {
        ans += a[i];
    }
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