#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ull unsigned long long
#define ld long double

#define vi vector<int>
#define vll vector<ll>
#define pii pair<int, int>
#define pll pair<ll, ll>

#define pb push_back
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()

const ll MOD = 1e9 + 7;
const ll INF = 1e18;

void solve()
{
    int x, n;
    cin >> n >> x;
    vector<ll> v(n);
    string ans;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    ll prev = v[0];
    ans = "-";
    for (int i = 1; i < n; i++)
    {
        long long v1 = v[i];     // '-'
        long long v2 = v[i] + x; // '+'
        long long v3 = v[i] * x; // '*'
        ll minimum = LLONG_MAX;
        char op;
        if (v1 >= prev && v1 < minimum)
        {
            minimum = v1;
            op = '-';
        }
        if (v2 >= prev && v2 < minimum)
        {
            minimum = v2;
            op = '+';
        }
        if (v3 >= prev && v3 < minimum)
        {
            minimum = v3;
            op = '*';
        }
        if (minimum == LLONG_MAX)
        {
            cout << -1 << endl;
            return;
        }
        prev = minimum;
        ans = ans + op;
    }
    cout << ans << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}