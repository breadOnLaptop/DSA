/**
 * @author  breadOnLaptop
 * @date 2026-12-26
 *
 * PLATFORM: cses
 * TITLE: Tree Diameter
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
int r;
vector<vector<int>> A;

int dfs (int u, int p = -1) {
    int mx1 = 0, mx2 = 0;
    for (int &v : A[u]) {
        if (v == p) continue;

        int ln = 1 + dfs(v, u);
        if (ln > mx1) {
            mx2 = mx1;
            mx1 = ln;
        } else if (ln > mx2) {
            mx2 = ln;
        }
    }

    r = max(r, mx1 + mx2);
    return mx1;
}

int main() {
    FASTIO

    cin >> n;

    A.assign(n, {});

    for (int i = 0; i < n - 1; i++) {
        int u, v; cin >> u >> v;
        --u, --v;

        A[u].push_back(v);
        A[v].push_back(u);
    }

    dfs(0);

    cout << r << '\n';

    return 0;
 }
