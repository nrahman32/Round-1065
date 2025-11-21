#include "bits/stdc++.h"
using namespace std;

#define ll long long
#define ld long double

int32_t main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    ll t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        vector<ll> a(n);
        for (auto &i : a)
            cin >> i;

        if (a[0] == -1 and a[n - 1] == -1)
        {
            a[0] = a[n - 1] = 0;
        }
        else if (a[0] == -1)
        {
            a[0] = a[n - 1];
        }
        else if (a[n - 1] == -1)
        {
            a[n - 1] = a[0];
        }

        ll ans = abs(a[n - 1] - a[0]);

        for (int i = 1; i + 1 < n; i++)
            if (a[i] == -1)
                a[i] = 0;

        cout << ans << '\n';
        for (auto it : a)
            cout << it << ' ';
        cout << '\n';
    }
}