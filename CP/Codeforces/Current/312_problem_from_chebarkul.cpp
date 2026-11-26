#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define tata "\n"
#define vrr(v, x, y) vector<vector<ll>> v(x, vector<ll>(y))
#define sajai(x) sort(x.begin(), x.end())
#define choto(a) *min_element(a.begin(), a.end())
#define boro(a) *max_element(a.begin(), a.end())
#define jog(a) accumulate(a.begin(), a.end(), 0LL)
#define bit(n) __builtin_popcountll(n)
#define loop(i, j, n) for (ll i = j; i < n; i++)
#define in(v) loop(i, 0, v.size()) cin >> v[i]
#define out(v) loop(i, 0, v.size()) cout << v[i] << " "
#define yes cout << "YES" << tata
#define no cout << "NO" << tata

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll t;
    cin >> t;
    while (t--)
    {
        ll n, k, c = 0;
        cin >> n >> k;
        vector<ll> v(n);
        in(v);
        ll m = n - k, r = 0;
        for (int i = 1; i < n; i++)
        {
            if (v[i] == v[i - 1])
            {
                r++;
            }
            else
            {
                r = 0;
            }
            if (r >= m)
            {
                c++;
            }
        }
        if (n == k)
        {
            c++;
        }
        cout << c << tata;
    }
    return 0;
}