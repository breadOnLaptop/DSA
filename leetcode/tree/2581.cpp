/**
 * @author  breadOnLaptop
 * @date 2026-12-26
 *
 * PLATFORM: LeetCode
 * TITLE: LC 2581 — Count Number of Possible Root Nodes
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

int n;
vector<ll> mp;
vector<int> dp;
vector<vector<int>> A;

int get_hsh (ll hsh) {
    int l = 0, h = mp.size() - 1;

    while (l <= h) {
        int m = l + (h - l) / 2;

        if (mp[m] == hsh) {
            return 1;
        }

        if (mp[m] < hsh) {
            l = m + 1;
        } else {
            h = m - 1;
        }
    }

    return 0;
}

void dfs1 (int u, int p = -1) {
    for (int &v : A[u]) {
        if (v == p) continue;

        dfs1(v, u);

        ll hsh = ((1LL * u) << 17) | v;
        dp[0] += get_hsh(hsh);
    }
}

void dfs2 (int u, int p = -1) {
    for (int &v : A[u]) {
        if (v == p) continue;

        ll h1 = ((1LL * u) << 17) | v;
        ll h2 = ((1LL * v) << 17) | u;
        dp[v] = dp[u] - get_hsh(h1) + get_hsh(h2);

        dfs2(v, u);
    }
}

class Solution {
public:
    int rootCount(
        vector<vector<int>>& E, vector<vector<int>>& G,
        int k
    ) {
        n = E.size() + 1;

        mp.clear();
        mp.reserve(G.size());
        A.assign(n, {});
        dp.assign(n, 0);

        for (auto &e : E) {
            A[e[0]].push_back(e[1]);
            A[e[1]].push_back(e[0]);
        }

        for (auto &g : G) {
            mp.push_back(((1LL * g[0]) << 17) | g[1]);
        } sort(all(mp));

        dfs1(0);
        dfs2(0);

        int rc = 0;
        for (int &i : dp) {
            rc += (i >= k ? 1 : 0);
        }

        return rc;
    }
};
