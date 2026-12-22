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
constexpr ll INF  = 4e18;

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

ll min_cut(int n, const vll& v, ll r) {
    vll dp(n, INF);
    dp[0] = 0;
    for (int i = 0; i < n; ++i) {
        if (dp[i] == INF) continue;
        for (int j = i + 1; j < n; ++j) {
            ll need = max(0LL, v[j] - v[i]);
            if (dp[i] + need <= r) {
                dp[j] = min(dp[j], dp[i] + need);
            }
        }
    }
    return dp[n - 1];
}

void solve() {
    int n, k;
    cin >> n >> k;
    vll x(n), h(n), v(n);
    for (int i = 0; i < n; ++i) {
        cin >> x[i] >> h[i];
        v[i] = x[i] + h[i];
    }
    ll lo = max(0LL, v[n - 1] - v[0]);
    ll hi = lo + k + 2;
    if (min_cut(n, v, INF / 2) >= INF / 2) {
        cout << -1 << endl;
        return;
    }
    ll ans = -1;
    while (lo <= hi) {
        ll mid = lo + (hi - lo) / 2;
        if (min_cut(n, v, mid) <= mid) {
            ans = mid;
            hi = mid - 1;
        } else {
            lo = mid + 1;
        }
    }
    if (k == 0) {
        cout << ans << endl;
    } else {
        cout << (ans == -1 ? -1 : ans) << endl;
    }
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
