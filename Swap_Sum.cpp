#include<bits/stdc++.h>
using namespace std;

#define int long long

struct Node {
    int s0, s1, n0, n1;
};

vector<Node> tree;

Node combine_nodes(const Node& left, const Node& right) {
    Node res;
    res.s0 = left.s0 + (left.n0 == 0 ? right.s0 : right.s1);
    res.s1 = left.s1 + (left.n1 == 0 ? right.s0 : right.s1);
    res.n0 = (left.n0 == 0 ? right.n0 : right.n1);
    res.n1 = (left.n1 == 0 ? right.n0 : right.n1);
    return res;
}

void build_tree(int node, int l, int r, const vector<int>& A, const vector<int>& B, int K_val) {
    if (l == r) {
        int a_val = A[l];
        int b_val = B[l];
        bool cond0 = (a_val + K_val < b_val);
        bool cond1 = (b_val + K_val < a_val);
        tree[node].s0 = cond0 ? b_val : a_val;
        tree[node].s1 = cond1 ? a_val : b_val;
        tree[node].n0 = cond0 ? 1 : 0;
        tree[node].n1 = cond1 ? 0 : 1;
    } else {
        int mid = (l + r) / 2;
        int left_child = 2 * node + 1;
        int right_child = 2 * node + 2;
        build_tree(left_child, l, mid, A, B, K_val);
        build_tree(right_child, mid + 1, r, A, B, K_val);
        tree[node] = combine_nodes(tree[left_child], tree[right_child]);
    }
}

void update_tree(int node, int l, int r, int idx, const vector<int>& A, const vector<int>& B, int K_val) {
    if (l == r) {
        int a_val = A[l];
        int b_val = B[l];
        bool cond0 = (a_val + K_val < b_val);
        bool cond1 = (b_val + K_val < a_val);
        tree[node].s0 = cond0 ? b_val : a_val;
        tree[node].s1 = cond1 ? a_val : b_val;
        tree[node].n0 = cond0 ? 1 : 0;
        tree[node].n1 = cond1 ? 0 : 1;
    } else {
        int mid = (l + r) / 2;
        int left_child = 2 * node + 1;
        int right_child = 2 * node + 2;
        if (idx <= mid) {
            update_tree(left_child, l, mid, idx, A, B, K_val);
        } else {
            update_tree(right_child, mid + 1, r, idx, A, B, K_val);
        }
        tree[node] = combine_nodes(tree[left_child], tree[right_child]);
    }
}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    vector<string> out_lines;

    while (T--) {
        int n, K_val, q;
        cin >> n >> K_val;
        vector<int> A(n), B(n);
        for (int i = 0; i < n; i++) cin >> A[i];
        for (int i = 0; i < n; i++) cin >> B[i];
        cin >> q;

        if (n == 0) {
            vector<string> res(q, "0");
            out_lines.push_back("");
            for (int i = 0; i < q; i++) {
                int t, pos, x_val;
                cin >> t >> pos >> x_val;
            }
            continue;
        }

        tree.resize(4 * n);
        build_tree(0, 0, n - 1, A, B, K_val);

        vector<string> res;
        for (int i = 0; i < q; i++) {
            int t, pos, x_val;
            cin >> t >> pos >> x_val;
            int idx = pos - 1;
            if (t == 1) {
                A[idx] = x_val;
            } else {
                B[idx] = x_val;
            }
            update_tree(0, 0, n - 1, idx, A, B, K_val);
            res.push_back(to_string(tree[0].s0));
        }

        string output;
        for (size_t i = 0; i < res.size(); i++) {
            if (i != 0) output += "\n";
            output += res[i];
        }
        out_lines.push_back(output);
    }

    for (size_t i = 0; i < out_lines.size(); i++) {
        if (i != 0) cout << "\n";
        cout << out_lines[i];
    }

    return 0;
}