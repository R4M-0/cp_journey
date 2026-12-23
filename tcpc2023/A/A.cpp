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
    int n;
    string a;
    cin >> n >> a;
    vector<pair<int,int>> fib = {{1, 0}, {1, 1}};
    while (true) {
        int sz = fib.size();
        int nxt = fib[sz - 1].first + fib[sz - 2].first;
        if (nxt > n) break;
        fib.push_back({nxt, sz});
    }
    reverse(fib.begin(), fib.end());
    for (auto [f, k] : fib) {
        if (k < 2 || n % f != 0) continue;
        int l = n / f;
        string s1 = a.substr(0, l);
        string s2 = a.substr(l, l);
        if (k % 2 == 1) swap(s1, s2);
        string x = s1, y = s2;
        while (y.size() < n) {
            string z = x + y;
            x = y;
            y = z;
        }
        if (y == a) {
            cout << l << endl;
            cout << s1 << endl << s2 << endl;
            return;
        }
    }
    cout << -1 << endl;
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
