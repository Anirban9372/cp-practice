#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n, m;
    int cp[26] = {0};
    int cq[26] = {0};
    cin >> n >> m;
    string p, q;
    cin >> p;
    cin >> q;
    bool check = true;
    for (char ch : p)
    {
        cp[ch - 'a']++;
    }
    for (char ch : q)
    {
        cq[ch - 'a']++;
    }

    int t[26] = {0};
    t['s' - 'a'] = 1;
    t['i' - 'a'] = 1;
    t['x' - 'a'] = 1;
    for (int i = 0; i < 26; i++)
    {
        if (cp[i] - cq[i] != t[i])
        {
            check = false;
            break;
        }
    }
    if (check == true)
    {
        cout << "yes" << "\n";
    }
    else
    {
        cout << "no" << "\n";
    }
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