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

const int MAXH = 100000;

struct Fenwick {
    vector<ll> bit;
    int n;
    Fenwick(int n) : n(n) {
        bit.assign(n + 1, 0);
    }
    void update(int i, ll val) {
        while (i <= n) {
            bit[i] += val;
            i += i & -i;
        }
    }
    int kth(ll k) {
        int idx = 0;
        int pw = 1;
        while (pw * 2 <= n)
            pw *= 2;
        for (; pw > 0; pw /= 2) {
            int nxt = idx + pw;
            if (nxt <= n && bit[nxt] < k) {
                idx = nxt;
                k -= bit[nxt];
            }
        }
        return idx + 1;
    }
};

void solve() {
    int m;
    cin >> m;
    Fenwick fw(MAXH);
    while (m--) {
        char q;
        cin >> q;
        if (q == 'a') {
            int h;
            ll n;
            cin >> h >> n;
            fw.update(h, n);
        }
        else if (q == 'b') {
            ll k;
            cin >> k;
            cout << fw.kth(k) << endl;
        }
    }
}

int main() {
    MA9ROUNA_KADHEBA
    ll t = 1;
    freopen("photo.in", "r", stdin);
    cin >> t;
    while (t--) {
        solve();
        // cout << '\n';
    }
    return 0;
}
