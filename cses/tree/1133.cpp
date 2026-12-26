/**
 * @author  breadOnLaptop
 * @date 2026-12-26
 *
 * PLATFORM: cses
 * TITLE: Tree Distances II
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
vector<ll> dp, sz;
vector<vector<int>> A;

void dfs1 (int u, int p = -1) {
    for (int &v : A[u]) {
        if (v == p) continue;

        dfs1(v, u);

        dp[0] += sz[v];
        sz[u] += sz[v];
    }
}

void dfs2 (int u, int p = -1) {
    for (int &v : A[u]) {
        if (v == p) continue;

        dp[v] = dp[u] - sz[v] + (n - sz[v]);

        dfs2(v, u);
    }
}

int main() {
    FASTIO

    cin >> n;

    A.assign(n, {});
    dp.assign(n, 0LL);
    sz.assign(n, 1LL);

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
        cout << dp[i];
    } cout << '\n';

    return 0;
 }
