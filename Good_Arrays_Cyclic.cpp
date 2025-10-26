#include <bits/stdc++.h>
using namespace std;

#define int long long
const int MOD = 1e9 + 7;

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int N;
        cin >> N;
        vector<string> mat(N);
        for (auto &row : mat) {
            cin >> row;
        }

        // Calculate total = product of (number of 1's in each row)
        int total = 1;
        for (const auto &row : mat) {
            int cnt = count(row.begin(), row.end(), '1');
            total = (total * cnt) % MOD;
        }

        // Calculate bad = arrays with A[i] == A[i+N/2] for all i (0-based)
        int half = N / 2;
        int bad = 1;
        for (int i = 0; i < half; i++) {
            const string &r1 = mat[i];
            const string &r2 = mat[i + half];
            int ci = 0;
            for (int j = 0; j < N; j++) {
                if (r1[j] == '1' && r2[j] == '1') {
                    ci++;
                }
            }
            bad = (bad * ci) % MOD;
        }

        int ans = (total - bad + MOD) % MOD;
        cout << ans << '\n';
    }

    return 0;
}