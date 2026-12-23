#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int n;
        cin >> n;

        vector<ll> a(n);
        for (ll &x : a)
            cin >> x;
        vector<ll> sum(n - 4);

        for (int i = 0; i + 4 < n; i++) {
            sum[i] = a[i] + a[i + 2] + a[i + 4];
        }

        unordered_map<ll, ll> cnt;

        ll ans = 0;

        for (int i = 0; i < n - 4; i++) {

            if (i >= 5) {
                cnt[sum[i - 5]]++;
            }
            ans += cnt[sum[i]];
        }

        cout << ans << '\n';
    }

    return 0;
}
