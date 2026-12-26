/**
 * @author  breadOnLaptop
 * @date 2026-12-26
 *
 * PLATFORM: LeetCode
 * TITLE: LC 2538 — Difference Between Maximum and Minimum Price Sum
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

vector<int> prc, chld;
vector<ll> dp1, dp2;
vector<vector<int>> A;

void mrg (int u, int v, ll cr) {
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

        mrg(u, v, dp1[v] + prc[v]);
    }
}

void dfs2 (int u, int p = -1) {
    for (int &v : A[u]) {
        if (v == p) continue;

        ll vl = (chld[u] == v ? dp2[u] : dp1[u]);
        mrg(v, u, vl + prc[u]);
        
        dfs2(v, u);
    }
}

class Solution {
public:
    ll maxOutput(int n, vector<vector<int>>& E, vector<int>& P) {
        prc = P;

        A.assign(n, {});
        dp1.assign(n, 0LL);
        dp2.assign(n, 0LL);
        chld.assign(n, -1);

        for (auto &e : E) {
            int u = e[0], v = e[1];
            A[u].push_back(v);
            A[v].push_back(u);
        }

        dfs1(0);
        dfs2(0);

        return *max_element(all(dp1));
    }
};
