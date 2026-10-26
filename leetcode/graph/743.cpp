/**
 * @author  breadOnLaptop
 * @date 2026-10-26
 *
 * PLATFORM: LeetCode
 * TITLE: 743. Network Delay Time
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

class Solution {
    public:
    int networkDelayTime(vector<vector<int>>& T, int n, int k) {
        vector<vector<pii>> A(n);
        for(auto t : T) {
            int u = t[0], v = t[1], w = t[2];
            --u, --v;
            A[u].emplace_back(v, w);
        }

        auto cmp = [](const auto& a, const auto& b) {
            return a.second > b.second;
        };
        vector<int> D(n, INT_MAX);
        priority_queue<pii, vector<pii>, decltype(cmp)> pq(cmp);

        D[--k] = 0;
        pq.emplace(k, 0);

        while(!pq.empty()) {
            auto [u, d] = pq.top(); pq.pop();

            for(auto [v, dd] : A[u]) {
                int nd = dd + d;
                if(nd < D[v]) {
                    D[v] = nd;
                    pq.emplace(v, nd);
                }
            }
        }

        int r = 0;
        for(int i = 0; i < n; i++) {
            if(D[i] == INT_MAX) return -1;
            r = max(r, D[i]);
        }

        return r;
    }
};
