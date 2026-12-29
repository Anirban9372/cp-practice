#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve()
{
    int n, x;
    cin >> n >> x;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    int g = v[0];
    for (int i = 1; i < n; i++)
    {
        g = max(g, v[i] - v[i - 1]);
    }
    int tail = 2 * (x - v[n - 1]);
    cout << max(tail, g) << "\n";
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