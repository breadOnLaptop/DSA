/**
 * @author  breadOnLaptop
 * @date 2026-12-26
 *
 * PLATFORM: LeetCode
 * TITLE: LC 3241 — Time Taken to Mark All Nodes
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

        int w = (1 == v % 2 ? 1 : 2);
        mrg(u, v, dp1[v] + w);
    }
}

void dfs2 (int u, int p = -1) {
    for (int &v : A[u]) {
        if (v == p) continue;

        int vl = (chld[u] == v ? dp2[u] : dp1[u]);
        int ww = (1 == u % 2 ? 1 : 2);
        mrg(v, u, vl + ww);

        dfs2(v, u);
    }
}

class Solution {
public:
    vector<int> timeTaken(vector<vector<int>>& E) {
        n = E.size() + 1;

        A.assign(n, {});
        dp1.assign(n, 0);
        dp2.assign(n, 0);
        chld.assign(n, -1);

        for (auto &e : E) {
            A[e[0]].push_back(e[1]);
            A[e[1]].push_back(e[0]);
        }

        dfs1(0);
        dfs2(0);

        return dp1;
    }
};
