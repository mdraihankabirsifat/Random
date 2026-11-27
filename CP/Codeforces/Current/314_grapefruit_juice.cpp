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
        ll n, k, p, s = 0;
        cin >> n >> k >> p;
        vector<ll> v(n), freq(n);
        in(v);
        sajai(v);
        freq[0] = v[0];
        for (int i = 1; i < n; i++)
        {
            freq[i] = freq[i - 1] + v[i];
        }
        for (int i = 0; i < n; i++)
        {
            if ((freq[i + k - 1] - freq[i] + v[i]) < p && i <= n - k)
            {
                s += p;
                i = i + k - 1;
                // cout<<"ah ";
            }
            else
            {
                s += freq[n - 1] - freq[i] + v[i];
                break;
            }
        }
        cout << s << tata;
    }
    return 0;
}