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

static const long long MOD = 1000000007LL;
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

ll count_palindromes(const string& t) {
    long long ways = 1;
    int l = 0, r = static_cast<int>(t.size()) - 1;

    while (l < r) {
        char a = t[l];
        char b = t[r];
        if (a == '?' && b == '?') {
            ways = (ways * 26) % MOD;
        } else if (a != '?' && b != '?' && a != b) {
            return 0;
        }
        ++l;
        --r;
    }

    if (l == r && t[l] == '?') {
        ways = (ways * 26) % MOD;
    }

    return ways;
}
ll count_both(const string& s) {
    char fixed_char = 0;
    for (char c : s) {
        if (c != '?') {
            if (fixed_char == 0) {
                fixed_char = c;
            } else if (fixed_char != c) {
                return 0;
            }
        }
    }
    return (fixed_char == 0) ? 26 : 1;
}

void solve() {
    int n;
    string s;
    cin >> n >> s;
    ll pal = count_palindromes(s);

    string shifted = s.substr(1) + s[0];
    ll super_pal = count_palindromes(shifted);

    ll both = count_both(s);

    ll ans = (pal + super_pal - both) % MOD;
    if (ans < 0) ans += MOD;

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
