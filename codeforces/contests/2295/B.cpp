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
    int n;
    cin >> n;
    map<int, int> mpp;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        mpp[x] = i;
    }
    ll ans = 0;
    int m = 0;
    for (int i = n; i >= 1; i--)
    {
        ans = ans + abs(m - mpp[i]);
        m = mpp[i];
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