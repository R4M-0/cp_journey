#include <bits/stdc++.h>

using namespace std;
namespace rg = ranges;

using ll = long long;
using ld = long double;

#define vll vector<ll>
#define vi vector<int>
#define pll pair<ll, ll>
#define endl '\n'
#define MA9ROUNA_KADHEBA                                                                                               \
    ios_base::sync_with_stdio(false);                                                                                  \
    cin.tie(NULL);                                                                                                     \
    cout.tie(NULL);

constexpr int MOD = 1000000007;
constexpr ll INF  = 1e18;

#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
#define sz(v) (int)(v).size()

#define pb push_back
#define fi first
#define se second
#define YES cout << "YES\n"
#define NO cout << "NO\n"

template <typename T> istream &operator>>(istream &in, vector<T> &v) {
    for (auto &x : v) in >> x;
    return in;
}

template <typename T> ostream &operator<<(ostream &out, const vector<T> &v) {
    for (int i = 0; i < v.size(); ++i) {
        out << v[i] << (i == v.size() - 1 ? "" : " ");
    }
    return out;
}

ll modpow(ll a, ll e, ll mod = MOD) {
    ll r = 1;
    while (e) {
        if (e & 1) r = (r * a) % mod;
        a = (a * a) % mod;
        e >>= 1;
    }
    return r;
}

void solve() {
    int n;
    cin >> n;
    vll a(n);
    cin >> a;
    const ll INF = 4e18;
    // dp[i]: min unevenness mtaa b[0..i-1]; b[i-1] = a[i-1] (no swap)
    // swap_dp[i]: min unevenness mtaa b[0..i-1]; b[i-2] = a[i-1], b[i-1] = a[i-2] (swap i-2, i-1)
    vll dp(n + 1, INF);
    vll swap_dp(n + 1, INF);
    dp[0] = 0;

    for (int i = 0; i < n; ++i) {
        // cas 1: i keeps a[i]
        if (dp[i] < INF) {
            ll cost = (i > 0) ? llabs(a[i - 1] - a[i]) : 0;
            dp[i + 1] = min(dp[i + 1], dp[i] + cost);
        }
        if (i >= 2 && swap_dp[i] < INF) {
            ll cost = llabs(a[i - 2] - a[i]);
            dp[i + 1] = min(dp[i + 1], swap_dp[i] + cost);
        }

        // cas 2: i and i+1 swap => b[i] = a[i+1], b[i+1] = a[i]
        if (i + 1 < n) {
            ll in = llabs(a[i + 1] - a[i]);
            if (dp[i] < INF) {
                ll b = (i > 0) ? llabs(a[i - 1] - a[i + 1]) : 0;
                swap_dp[i + 2] = min(swap_dp[i + 2], dp[i] + b + in);
            }
            if (i >= 2 && swap_dp[i] < INF) {
                ll b = llabs(a[i - 2] - a[i + 1]);
                swap_dp[i + 2] = min(swap_dp[i + 2], swap_dp[i] + b + in);
            }
        }
    }
    cout << min(dp[n], swap_dp[n]) << endl;
}

int main() {
    MA9ROUNA_KADHEBA
    ll t = 1;
    cin >> t;
    while (t--) {
        solve();
        // cout << '\n';
    }
    return 0;
}
