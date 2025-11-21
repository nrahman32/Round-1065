#include "bits/stdc++.h"
using namespace std;

#define ll long long
#define ld long double

void solve()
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
        return;
    }

    for (ll k = 19; k >= 0; --k)
    {
        if (((A ^ M) >> k) & 1 or (k == 0))
        {
            for (ll i = n - 1; i >= 0; --i)
            {
                if (((a[i] >> k) & 1) != ((b[i] >> k) & 1))
                {
                    if (i & 1)
                    {
                        cout << "Mai\n";
                        return;
                    }
                    else
                    {
                        cout << "Ajisai\n";
                        return;
                    }
                }
            }
        }
    }
}

int32_t main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
}