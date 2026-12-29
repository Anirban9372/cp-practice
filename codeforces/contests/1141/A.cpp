#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for (auto &v : a)
        cin >> v;

    for (int i = 0; i < n; i++)
    {
        int len = i + 1;
        ll best = 0;
        for (int pos = 0; pos <= len; pos++) // try every insertion slot
        {
            ll cost = 0, mx = 0;
            for (int j = 0; j <= len; j++)
            {
                ll v;
                if (j < pos)
                    v = a[j];
                else if (j == pos)
                    v = x;
                else
                    v = a[j - 1];
                mx = max(mx, v);
                cost += mx;
            }
            best = max(best, cost);
        }
        cout << best << " ";
    }
    cout << "\n";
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