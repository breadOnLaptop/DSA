/**
 * @author  breadOnLaptop
 * @date 2026-10-31
 *
 * PLATFORM: LeetCode
 * TITLE: 907. Sum of Subarray Minimums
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

constexpr int MOD = 1e9 + 7;

class Solution {
    public:
    int sumSubarrayMins(vector<int>& A) {
        int n = A.size();
        if(1 == n) return A[0];

        int i, sm;
        vector<int> s;

        i = sm = 0;
        while(i <= n) {
            int cr = i == n ? 0 : A[i];

            int tm = s.size();
            while(!s.empty() && s.back() > cr) {
                int m = tm - s.size() + 1;
                sm = (sm + s.back()) % MOD;
                s.pop_back();
            }

            if(i < n) s.push_back(A[i]);
            ++i;
        }

        return sm;
    }
};
