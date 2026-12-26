/**
 * @author  breadOnLaptop
 * @date 2026-12-26
 *
 * PLATFORM: LeetCode
 * TITLE: LC 834 — Sum of Distances in Tree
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

int N;
vector<int> dp, sz;
vector<vector<int>> A;

void dfs1 (int u, int p = -1) {
    sz[u] = 1;
    for (int &v : A[u]) {
        if (v == p) continue;

        dfs1(v, u);

        sz[u] += sz[v];
        dp[0] += sz[v];
    }
}

void dfs2 (int u, int p = -1) {
    for (int &v : A[u]) {
        if (v == p) continue;

        dp[v] = dp[u] - sz[v] + (N - sz[v]);

        dfs2(v, u);
    }
}

class Solution {
public:
    vector<int> sumOfDistancesInTree(int n, vector<vector<int>>& E) {
        N = n;

        A.assign(n, {});
        dp.assign(n, 0);
        sz.assign(n, 0);

        for (auto &e : E) {
            A[e[0]].push_back(e[1]);
            A[e[1]].push_back(e[0]);
        }

        dfs1(0);
        dfs2(0);

        return dp;
    }
};
