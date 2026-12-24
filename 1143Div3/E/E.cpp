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
    // T x = (A,B)=(a,b) => (a+x,b-x)=(A,B)
    // S = (A,B)=(a,b) => (b,a)=(A,B)
    // dima A+B nafsha 
    // p nthabet fih f number of swaps pair wale, p=0 ken pair , p=1 ken odd
    // f ay lahdha m zaman: ken p=0 (A,B)=(a0 + diff,b0 - diff) / ken p=1 (A,B)=(b0 + diff,a0 - diff)
    // T x : ken p=0 (a0 + diff +x , b0 -diff-x) => diff+=x / ken p=1 (b0+diff+x, a0+diff+x) => diff+=x fl 7altin
    // S: ken p=0 (b0-diff,a0+diff) => diff=-diff / ken p=1 (a0 -diff, b0 + diff) => diff=-diff fl 7altin
    // bch tkoun traceless lezem (p,d) f l-1 nafshom (p,d) f r
    // nsupposiw li r fih (p,d) w l-1 kifkif
    // donc mn 0 l l-1 taatina matrice M
    // w mn 0 l r kifkif (nafs (p,d)) matrice M
    // donc (l,r) lezem ykoun M^-1*M => donc traceless
    // donc melekher lezem state(l-1)=state(r) bch segment (l,r) ykoun traceless
    int p = 0; //even wala odd swaps
    ll diff = 0; 
    // cnt bch nhot feha kadeh mn prefix wsel lel state (p,d)	
    map<pair<int, ll>, ll> cnt;
    // initial state
    cnt[{0, 0}] = 1;
    ll ans = 0;
    for (int i = 0; i < n; ++i) {
        char ch;
        cin >> ch;
        if (ch == 'T') {
            ll x;
            cin >> x;
            diff += x;
        } else {
            p ^= 1;
            diff = -diff;
        }
        ans += cnt[{p, diff}]++;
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
