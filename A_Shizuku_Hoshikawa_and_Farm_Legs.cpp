#include "bits/stdc++.h"
using namespace std;

#define ll long long
#define ld long double

void solve()
{
    ll n, ans = 0;
    cin >> n;

    if (n & 1)
        ans = 0;
    else
        ans = n / 4 + 1;

    cout << ans << '\n';
}

int32_t main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    ll t;
    cin >> t;
    while (t--)
        solve();
}