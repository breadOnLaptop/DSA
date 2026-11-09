/**
 * @author  breadOnLaptop
 * @date 2026-10-27
 *
 * PLATFORM: LeetCode
 * TITLE: 739. Daily Tempratures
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
    vector<int> dailyTemperatures(vector<int>& A) {
        int n = A.size();

        vector<int> R(n, 0);
        vector<int> s;
        for(int i = 0; i < n; i++) {
            while(!s.empty() && A[s.back()] < A[i]) {
                R[s.back()] = i - s.back();
                s.pop_back();
            }

            s.push_back(i);
        }

        return R;
    }
};
