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
    ll n, s;
    cin >> n >> s;
    ll min_sum = n * (n + 1) / 2;
    if (s < min_sum) {
        cout << -1 << endl;
        return;
    }
    ll rem = s - min_sum;
    ll base_add = rem / n;
    ll extra = rem % n;

    vll a(n);
    for (int i = 0; i < n; ++i) {
        a[i] = (i + 1) + base_add;
    }
    for (int i = 0; i < extra; ++i) {
        a[n - 1 - i] += 1;
    }
    for (int i = 0; i < n; ++i) {
        cout << a[i] << (i + 1 == n ? endl : ' ');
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
