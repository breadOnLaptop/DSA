/**
 * @author  breadOnLaptop
 * @date 2026-10-27
 *
 * PLATFORM: LeetCode
 * TITLE: 503. Next Greater Element II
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
    vector<int> nextGreaterElements(vector<int>& A) {
        int n = A.size();

        vector<int> s;
        vector<int> R(n, -1);
        for(int i = 2 * n - 1; 0 <= i; --i) {
            int j = i % n;
            while(!s.empty() &&  A[s.back()] <= A[j]) s.pop_back();

            if(!s.empty()) R[j] = A[s.back()];
            s.push_back(j);
        }

        return R;
    }
};
