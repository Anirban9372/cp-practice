#include <bits/stdc++.h>
using namespace std;
using u64 = unsigned long long;

bool can_fish_win(u64 n, u64 m, u64 l1, u64 r1, u64 l2, u64 r2)
{
    // Must have at least l1 + 1 caps to give l1 and discard 1.
    if (n < l1 + 1)
        return false;
    u64 max_x = min(r1, n - 1);
    if (max_x < l1)
        return false;

    // Immediate 1-ply win check: if some legal x leaves Cat < l2 + 1.
    // (Note: m + l1 can overflow u64 if near 2^64, safe here for <= 10^18.)
    if (m + l1 < l2 + 1)
        return true;

    // Plug in the proven multi-turn winning condition here once verified.
    return false;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t))
        return 0;
    while (t--)
    {
        u64 n, m, l1, r1, l2, r2;
        cin >> n >> m >> l1 >> r1 >> l2 >> r2;
        cout << (can_fish_win(n, m, l1, r1, l2, r2) ? "Fish\n" : "Cat\n");
    }
    return 0;
}