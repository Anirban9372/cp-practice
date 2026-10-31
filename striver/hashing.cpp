#include <bits/stdc++.h>
using namespace std;
int hashh[10000000];
int main()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    // precompute
    // int hash[10000000] = {0}; we will declare it globally to get
    // one more power zero

    for (int i = 0; i < n; i++)
    {
        hashh[a[i]] = hashh[a[i]] + 1;
    }
    int q;
    cin >> q;
    while (q--)
    {
        int num;
        cin >> num;

        cout << hashh[num] << endl;
    }
}