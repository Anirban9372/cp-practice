#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    vector<long long> p(n + 1, 0);
    for (int i = 1; i <= n; i++)
    {
        long long x;
        cin >> x;
        p[i] = p[i - 1] + x;
    }

    long long total = p[n];
    long long ans = 0;
    map<long long, long long> freq;

    for (int j = 2; j < n; j++)
    {
        freq[p[j - 1]]++; // add P_{j-1} as a candidate for P_i

        long long d = total - p[j] + 1;

        if (d == 0)
        {
            if (p[j] == 0)
                ans += j - 1; // every i in [1, j-1] works
        }
        else if (p[j] % d == 0)
        {
            auto it = freq.find(p[j] / d);
            if (it != freq.end())
                ans += it->second;
        }
    }

    cout << ans << '\n';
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