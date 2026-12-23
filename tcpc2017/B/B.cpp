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
    ll n, l, m;
    cin >> n >> l >> m;
    vector<double> p(n), d(n);
    for (auto &x : p) cin >> x;
    for (auto &x : d) cin >> x;
    //kol zombie ya toktlou toul bl fard ya ymesek w toktlou b sekina (probabilities: p w 1-p)
    //nekfou ya ema ki noktlou lkol ya ema ahna motna (f 2019)
    //lfeyda ay zombie tengagi maah rip in piss
    //dp[j] heya proba enek mezelt hay with j accumulated damage
    //dp[0]=1
    //cas1: noktel bl fard=> no damage => ndp[j] += dp[j]*p[j]
    //cas2: noktel zombie i w ymesni  (1-p)
    //ken mot: ans+= i*dp[j] *(1-p[j])
    //ken le: ndp[j + d[i]] += dp[j]*(1-p[i])

    vector<double> dp(l, 0.0);
    dp[0] = 1.0;
    double ans = 0.0;

    for (ll i = 0; i < n; i++) {
        vector<double> ndp(l, 0.0);
        for (ll j = 0; j < l; j++) {
            if (dp[j] == 0) continue;
	    //ktalna bl frad
            ndp[j] += dp[j] * p[i];
	    //masna zombie
            ll damage = j + d[i];
            if (damage >= l) {
                if (i + 1 >= m) ans += (i + 1) * dp[j] * (1 - p[i]);
            }
            else {
                ndp[damage] += dp[j] * (1 - p[i]);
            }
        }
        dp = ndp;
    }
    //idha ken ma motnech jemla
    if (n >= m) {
        for (ll j = 0; j < l; j++)
            ans += n * dp[j];
    }

    cout << fixed << setprecision(9) << ans << endl;
}

int main() {
    MA9ROUNA_KADHEBA
    ll t = 1;
    freopen("brookhaven.in", "r", stdin);
    cin >> t;
    while (t--) {
        solve();
        // cout << '\n';
    }
    return 0;
}