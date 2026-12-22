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
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    int last_l = -1;
    for (int i = n - 1; i >= 0; --i) {
        if (s[i] == 'l') {
            last_l = i;
            break;
        }
    }
    int ans = 0;
    int pref_o = (s[0] == 'o');

    for (int i = 1; i < n - 1; ++i) {
        int cost_w = (s[i] != 'w');
        int cost_l = (i < last_l) ? 0 : 1;
        int rem = k - cost_w - cost_l;
        if (rem >= 0) {
            int o_cnt = min(i, pref_o + rem);
            if (o_cnt >= 1) {
                ans = max(ans, o_cnt + 2);
            }
        }
        if (s[i] == 'o') {
            ++pref_o;
        }
    }
    cout << ans << endl;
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
