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
    vector<int> gap;
    for (int i = 0; i < n; i++)
    {
        gap.push_back(v[i + 1] - v[i]);
    }
    int g = *max_element(gap.begin(), gap.end());
    int tail = 2 * (x - v[n - 1]);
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