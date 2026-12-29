#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) (x).begin(), (x).end()

void solve()
{
    int n;
    string s;
    cin >> n >> s;

    while (count(s.begin(), s.end(), 'R') > 0)
    {
        bool merged = false;

        for (int i = 0; i + 1 < (int)s.size(); i++)
        {
            if (s[i] == 'R' && s[i + 1] == 'R')
            {
                s.replace(i, 2, "B");
                merged = true;
                break;
            }
        }
        if (merged)
            continue;

        for (int i = 0; i + 1 < (int)s.size(); i++)
        {
            if (s[i] != s[i + 1])
            {
                s.replace(i, 2, "B");
                merged = true;
                break;
            }
        }
        if (merged)
            continue;

        s.replace(0, 2, "R");
    }

    cout << s.size() << '\n';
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