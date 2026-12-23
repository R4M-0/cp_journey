#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using ld = long double;

#define vll vector<ll>
#define pll pair<ll, ll>
#define endl '\n'
#define MA9ROUNA_KADHEBA                                                       \
    ios_base::sync_with_stdio(false);                                          \
    cin.tie(NULL);                                                             \
    cout.tie(NULL);

const int MOD = 1000000007;
const ll INF = 1e18;

#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
#define sz(v) (int)(v).size()

#define pb push_back
#define fi first
#define se second
#define YES cout << "YES\n"
#define NO cout << "NO\n"

#define f(i, b) for (ll i = 0LL; i < (ll)(b); ++i)
#define fa(i, a, b) for (ll i = (a); i < (ll)(b); ++i)
#define rf(i, a, b) for (ll i = (a); i >= (ll)(b); --i)
#define each(a, x) for (auto &a : x)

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

ll gcd(ll a, ll b) {
    return b == 0 ? a : gcd(b, a % b);
}
ll lcm(ll a, ll b) {
    return a * (b / gcd(a, b));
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
    ll n, b, w;
    cin >> n >> b >> w;
    vll bagage_length(n);
    for (ll i = 0; i < n; i++)
        cin >> bagage_length[i];
    vector<pair<ll, pair<ll,ll>>> bags(b);
    for (ll i = 0; i < b; i++) {
        cin >> bags[i].first;
        cin >> bags[i].second.first;
        cin >> bags[i].second.second;
    }
    ll ans = 0;
    vll used(n, 0);
    function<void(ll,ll,ll)> dfs = [&](ll i, ll weight, ll value) {
        if (i == b) {
            ans = max(ans, value);
            return;
        }
        dfs(i + 1, weight, value);

        for (ll j = 0; j < n; j++) {
            ll len = bags[i].first;
            ll wt = bags[i].second.first;
            ll imp = bags[i].second.second;

            if (weight + wt <= w &&
                used[j] + len <= bagage_length[j]) {

                used[j] += len;

                dfs(i + 1, weight + wt, value + imp);

                used[j] -= len;
            }
        }
    };
    dfs(0, 0, 0);
    cout << ans << endl;
}

int main() {
    MA9ROUNA_KADHEBA
    ll t = 1;
    freopen("airport.in", "r", stdin);
    cin >> t;
    while (t--) {
        solve();
        // cout << '\n';
    }
    return 0;
}
