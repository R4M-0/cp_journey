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
    vll a(n);
    cin >> a;
    // jrana temchi men x ila x+(akber adad pow of 2 ydivisi x) 
    // maaneha temchi mn x l x+(x&(-x)) 
    // cnt bch nhot feha l occupied pads m sghir lel kbir + kadeh mn jrana
    map<ll, ll> cnt;
    for (ll x : a) cnt[x]++;
	
    ll ans = 0;
    // ay jump dima bch nemchi l kodem donc nfasakh sghar
    while (!cnt.empty()) {
        auto it = cnt.begin();
        ll x = it->first; // pad
        ll c = it->second; // kadeh mn jrana feha
        cnt.erase(it);
	// idha ken andi akther mn jrana ntayech lokhrin lkol w nkhaleha heya
        if (c > 1) {
            ll jran = c - 1;
            ans += jran;
            cnt[x + (x & -x)] += jran;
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
