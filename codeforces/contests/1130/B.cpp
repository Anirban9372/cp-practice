#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    string s1, s2;
    cin >> s1 >> s2;

    int top = 0, bottom = 0;

    for (int i = 0; i < n; i++)
    {
        if (s1[i] == 'f')
            top++;

        if (s2[i] == 'f')
            bottom++;
    }

    int diff = abs(top - bottom);

    // If both rows have the same number of frogs,
    // all frogs can jump vertically in opposite directions.
    if (diff == 0)
    {
        cout << 0 << '\n';
        return;
    }

    // Select the row containing more frogs.
    string s = (top > bottom ? s1 : s2);

    // Find the maximum number of disjoint adjacent pairs.
    int pairs = 0;
    int i = 0;

    while (i < n)
    {
        if (s[i] == 'o')
        {
            i++;
            continue;
        }

        int len = 0;

        while (i < n && s[i] == 'f')
        {
            len++;
            i++;
        }

        pairs += len / 2;
    }

    // We cannot pair more than half the row-count difference.
    int q = min(pairs, diff / 2);

    // Each usable pair saves two frogs from being removed.
    int ans = diff - 2 * q;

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