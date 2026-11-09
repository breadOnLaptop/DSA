/**
 * @author  breadOnLaptop
 * @date 2026-10-27
 *
 * PLATFORM: LeetCode
 * TITLE: 496. Next Greater Element I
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
    vector<int> nextGreaterElement(vector<int>& A, vector<int>& B) {
        int n = B.size(), m = A.size();

        vector<int> s, R(m, -1);
        for(int i = n - 1; 0 <= i; --i) {
            while(!s.empty() && B[s.back()] < B[i]) s.pop_back();

            auto itr = find(all(A), B[i]);
            if(itr != A.end()) {
                int idx = itr - A.begin();
                R[idx] = s.empty() ? -1 : B[s.back()];
            }

            s.push_back(i);
        }

        return R;
    }
};
