/**
 * @author  breadOnLaptop
 * @date 2026-12-26
 *
 * PLATFORM: cses
 * TITLE: Tree Distances I
 */

#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using pil = pair<int, ll>;
using pli = pair<ll, int>;
using pll = pair<ll, ll>;

#define all(x)  (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

#define FASTIO ios::sync_with_stdio(false), cin.tie(nullptr);

int n;
vector<int> chld;
vector<int> dp1, dp2;
vector<vector<int>> A;

void mrg (int u, int v, int cr) {
    if (cr > dp1[u]) {
        dp2[u] = dp1[u];
        dp1[u] = cr;
        chld[u] = v;
    } else if (cr > dp2[u]) {
        dp2[u] = cr;
    }
}

void dfs1 (int u, int p = -1) {
    for (int &v : A[u]) {
        if (v == p) continue;

        dfs1(v, u);

        mrg(u, v, dp1[v] + 1);
    }
}

void dfs2 (int u, int p = -1) {
    for (int &v : A[u]) {
        if (v == p) continue;

        int vl = (chld[u] == v ? dp2[u] : dp1[u]);
        mrg(v, u, vl + 1);

        dfs2(v, u);
    }
}

int main() {
    FASTIO

    cin >> n;

    A.assign(n, {});
    dp1.assign(n, 0);
    dp2.assign(n, 0);
    chld.assign(n, -1);

    for (int i = 0; i < n - 1; i++) {
        int u, v; cin >> u >> v;
        --u, --v;

        A[u].push_back(v);
        A[v].push_back(u);
    }

    dfs1(0);
    dfs2(0);

    for (int i = 0; i < n; i++) {
        if (i) cout << ' ';
        cout << dp1[i];
    } cout << '\n';

    return 0;
 }
