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
        vector<ll> a(n), b(n);

        for (auto &i : a)
            cin >> i;
        for (auto &i : b)
            cin >> i;

        ll A = 0, M = 0;
        for (auto i : a)
            A ^= i;
        for (auto i : b)
            M ^= i;

        if (A == M)
        {
            cout << "Tie\n";
            continue;
        }

        ll ans = 0;
        for (ll i = 0; i < n; ++i)
        {
            if (a[i] != b[i])
                ans = i;
        }

        if (ans & 1)
            cout << "Mai\n";
        else
            cout << "Ajisai\n";
    }
}