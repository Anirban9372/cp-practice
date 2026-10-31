#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int x, y, z;
    cin >> x >> y >> z;
    if (x >= y)
    {
        cout << string(x + y + z, 'P');
    }
    else if (y >= z)
    {
        cout << string(x + y + z, 'R');
    }
    else
    {
        cout << string(x + y + z, 'S');
    }

    cout << "\n";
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