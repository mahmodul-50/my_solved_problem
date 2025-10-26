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

        // 1-based indexing
        vector<ll> b(n + 1);
        for (int i = 1; i <= n; ++i) cin >> b[i];

        // Segment tree initialization
        int tree_size = 4 * n + 4;
        vector<ll> t(tree_size, (ll)4e18);
        vector<bool> alive(n + 1, true);
        priority_queue<int> pq;

        // Build segment tree
        auto update = [&](auto self, int v, int l, int r, int pos, ll val) {
            if (l == r) {
                t[v] = val;
                return;
            }
            int mid = (l + r) >> 1;
            if (pos <= mid) self(self, v << 1, l, mid, pos, val);
            else self(self, v << 1 | 1, mid + 1, r, pos, val);
            t[v] = min(t[v << 1], t[v << 1 | 1]);
        };

        auto query = [&](auto self, int v, int l, int r, int ql, int qr) {
            if (ql > qr) return (ll)4e18;
            if (ql <= l && r <= qr) return t[v];
            int mid = (l + r) >> 1;
            ll ans = (ll)4e18;
            if (ql <= mid) ans = min(ans, self(self, v << 1, l, mid, ql, qr));
            if (qr > mid) ans = min(ans, self(self, v << 1 | 1, mid + 1, r, ql, qr));
            return ans;
        };

        // Initialize
        for (int i = 1; i <= n; ++i) {
            update(update, 1, 1, n, i, b[i]);
            pq.push(i);
        }

        bool ok = true;

        while (!pq.empty()) {
            int i = pq.top();
            pq.pop();
            if (!alive[i]) continue;

            ll bi = b[i];
            ll prefMin = (i > 1) ? query(query, 1, 1, n, 1, i - 1) : (ll)4e18;

            if (i > 1 && prefMin * 2 <= bi) {
                ok = false;
                break;
            }

            ll x = (i > 1) ? min(prefMin, bi) : bi;
            bi -= x;

            if (bi > 0) {
                b[i] = bi;
                update(update, 1, 1, n, i, bi);
                pq.push(i);
            } else {
                alive[i] = false;
                update(update, 1, 1, n, i, (ll)4e18);
            }
        }

        cout << (ok ? "YES\n" : "NO\n");
    }
    return 0;
}