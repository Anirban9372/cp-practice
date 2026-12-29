#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    vector<int> vals = a;
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());

    vector<int> comp(n);

    for (int i = 0; i < n; i++)
    {
        comp[i] = lower_bound(vals.begin(), vals.end(), a[i]) - vals.begin();
    }

    // Store the last TWO occurrences
    vector<pair<int, int>> last_pos(vals.size(), {-1, -1});

    long long ans = 0;
    int L = 0;

    for (int R = 0; R < n; R++)
    {

        int v = comp[R];

        int prev1 = last_pos[v].first;
        int prev2 = last_pos[v].second;

        // Check the most recent occurrence
        if (prev1 != -1 && prev1 >= L - 1)
        {
            ans++;
        }

        // Check the second most recent occurrence
        if (prev2 != -1 && prev2 >= L - 1)
        {
            ans++;
        }

        // Update the distinct window
        if (prev1 >= L)
        {
            L = prev1 + 1;
        }

        // Update the last two occurrences
        last_pos[v].second = prev1;
        last_pos[v].first = R;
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
    {
        solve();
    }

    return 0;
}