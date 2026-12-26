/**
 * @author  breadOnLaptop
 * @date 2026-12-26
 *
 * PLATFORM: LeetCode
 * TITLE: LC 2858 — Minimum Edge Reversals So Every Node Is Reachable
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

vector<int> dp;
vector<vector<pii>> A;

void dfs1 (int u, int p = -1) {
    for (auto &[v, w] : A[u]) {
        if (v == p) continue;

        dfs1(v, u);

        dp[0] += w;
    }
}

void dfs2 (int u, int p = -1) {
    for (auto &[v, w] : A[u]) {
        if (v == p) continue;

        dp[v] = dp[u] + (0 == w ? 1 : -1);

        dfs2(v, u);
    }
}

class Solution {
public:
    vector<int> minEdgeReversals(int n, vector<vector<int>>& E) {
        A.assign(n, {});
        dp.assign(n, 0);

        for (auto &e : E) {
            A[e[0]].emplace_back(e[1], 0);
            A[e[1]].emplace_back(e[0], 1);
        }

        dfs1(0);
        dfs2(0);

        return dp;
    }
};
