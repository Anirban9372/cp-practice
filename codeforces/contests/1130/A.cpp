#include <bits/stdc++.h>
using namespace std;

// Type definitions for convenience and speed
using ll = long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<long long, long long>;
using vi = vector<int>;
using vll = vector<long long>;

// Useful macros
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define pb push_back

// Constants
const int INF = 1e9;
const ll INFLL = 1e18;
const int MOD = 1e9 + 7;
int kmex(vector<int> &a, int n, int k)
{
    vector<int> f(n);
    vector<bool> present(n + 2, false);
    int current_mex = 0;
    for (int i = 0; i < n; i++)
    {
        present[a[i]] = true;
        while (present[current_mex])
        {
            current_mex++;
        }
        f[i] = current_mex;
    }
    sort(f.rbegin(), f.rend());
    return f[k - 1];
}

// Main solve function for each test case
void solve()
{
    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    // Track the best k-th largest value and the indices used (-1 means no swap)
    int best_val = kmex(v, n, k);
    int best_i = -1, best_j = -1;

    // Try all possible pairs of indices (i, j) to swap
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            // 1. Swap elements at i and j
            swap(v[i], v[j]);

            // 2. Calculate the new k-th largest prefix MEX
            int current_val = kmex(v, n, k);

            // 3. Update if this is strictly better
            if (current_val > best_val)
            {
                best_val = current_val;
                best_i = i + 1; // Convert to 1-based indexing for the output
                best_j = j + 1;
            }

            // 4. Swap back to restore the original array for the next iteration
            swap(v[i], v[j]);
        }
    }

    // If no swap improved the value, output -1. Otherwise, print the 1-based indices.
    if (best_i == -1)
    {
        cout << -1 << "\n";
    }
    else
    {
        cout << best_i << " " << best_j << "\n";
    }
}

int main()
{
    // Optimize standard input/output streams for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t; // Comment this out if the problem has only a single test case
    while (t--)
    {
        solve();
    }

    return 0;
}