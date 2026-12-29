#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, q;
    cin >> n >> q;
    vector<int> a(n);
    for (int &x : a)
        cin >> x;

    int m = n - 1;
    int N = 1;
    while (N < m)
        N <<= 1;

    const int INF = 2e9;
    vector<int> lo(2 * N, INF), hi(2 * N, -INF);

    auto set_leaf = [&](int i)
    {
        lo[N + i] = min(a[i], a[i + 1]);
        hi[N + i] = max(a[i], a[i + 1]);
    };
    auto pull_up = [&](int i)
    {
        for (int p = (N + i) >> 1; p >= 1; p >>= 1)
        {
            lo[p] = min(lo[p << 1], lo[p << 1 | 1]);
            hi[p] = max(hi[p << 1], hi[p << 1 | 1]);
        }
    };

    for (int i = 0; i < m; i++)
        set_leaf(i);
    for (int p = N - 1; p >= 1; p--)
    {
        lo[p] = min(lo[p << 1], lo[p << 1 | 1]);
        hi[p] = max(hi[p << 1], hi[p << 1 | 1]);
    }

    while (q--)
    {
        int type;
        cin >> type;
        if (type == 1)
        {
            int p, v;
            cin >> p >> v;
            a[p - 1] = v;
            if (p - 2 >= 0)
            {
                set_leaf(p - 2);
                pull_up(p - 2);
            }
            if (p - 1 < m)
            {
                set_leaf(p - 1);
                pull_up(p - 1);
            }
        }
        else
        {
            int x;
            cin >> x;
            if (x < lo[1] || x > hi[1])
            {
                cout << -1 << '\n';
                continue;
            }
            int u = 1;
            while (u < N)
            {
                if (lo[u << 1] <= x && x <= hi[u << 1])
                    u <<= 1;
                else
                    u = u << 1 | 1;
            }
            int idx = u - N;
            if (idx >= m)
                cout << -1 << '\n';
            else
                cout << (idx + 1) << '\n';
        }
    }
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