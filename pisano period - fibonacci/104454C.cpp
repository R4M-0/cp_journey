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

ll MODP;
// the following calculates fib(n) on O(log(n)) by matrix mult
struct matrix {
    ll mat[2][2];

    matrix friend operator*(const matrix &a, const matrix &b) {
        matrix c{};

        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                for (int k = 0; k < 2; k++) {
                    c.mat[i][j] = (c.mat[i][j] +
                        (__int128)a.mat[i][k] * b.mat[k][j]) % MODP;
                }
            }
        }

        return c;
    }
};

matrix matpow(matrix base, ll n) {
    matrix ans{{
        {1, 0},
        {0, 1}
    }};

    while (n) {
        if (n & 1)
            ans = ans * base;

        base = base * base;
        n >>= 1;
    }

    return ans;
}

ll fib(ll n, ll p) {
    MODP = p;

    matrix base{{
        {1, 1},
        {1, 0}
    }};

    return matpow(base, n).mat[0][1];
}

vector<ll> divisors(ll m) {
    vector<ll> ans;

    for (ll i = 2; i <= m / i; i++) {
        if (m % i == 0) {
            ans.pb(i);
            if (i != m / i)
                ans.pb(m / i);
        }
    }

    if (m > 1)
        ans.pb(m);

    sort(all(ans));
    return ans;
}

//pisano period is the smallest x that fib(x)%p==0 AND fib(x+1)%p==1
void solve() {
    ll p;
    cin >> p;

    if (p == 2) {
        cout << 3 << endl;
        return;
    }

    if (p == 5) {
        cout << 20 << endl;
        return;
    }

    ll m = p % 5;
    if (m >= 3) m -= 5;

    if (m == 1 || m == -1) {
        for (ll x : divisors(p - 1)) {
            if ((fib(x, p) == 0) && fib(x + 1, p) == 1) {
                cout << x << endl;
                return;
            }
        }
    }

    for (ll x : divisors(2 * p + 2)) {
        if ((fib(x, p) == 0) && fib(x + 1, p) == 1) {
            cout << x << endl;
            return;
        }
    }
}
int main() {
    MA9ROUNA_KADHEBA
    ll t = 1;
    // cin >> t;
    while (t--) {
        solve();
        // cout << '\n';
    }
    return 0;
}
