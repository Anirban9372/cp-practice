#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const int N = 200005;
int bit[N];
void update(int i, int n)
{
    while (i > 0 && i <= n)
    {
        bit[i]++;
        i += i & (-i);
    }
}
int query(int i)
{
    int s = 0;
    while (i > 0)
    {
        s += bit[i];
        i -= i & (-i);
    }
    return s;
}

void solve()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    fill(bit, bit + N, 0);
    int g = 0;
    for (int i = n - 1; i >= 0; i--)
    {
        int c = query(v[i] - 1);
        g = gcd(g, c);
        update(v[i], n);
    }
    if (g == 0)
    {
        cout << n - 1 << "\n";
        return;
    }
    int ans = 0;
    for (int i = 1; i <= g / i; i++)
    {
        if (g % i == 0)
        {
            ans++;
            if (i != g / i)
                ans++;
        }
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