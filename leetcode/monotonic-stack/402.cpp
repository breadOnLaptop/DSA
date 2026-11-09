/**
 * @author  breadOnLaptop
 * @date 2026-10-31
 *
 * PLATFORM: LeetCode
 * TITLE: 402. Remove K digits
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
    string removeKdigits(string A, int k) {
        int n = A.size();

        int i, cnt;
        string s;
        i = cnt = 0;
        while(i <= n) {
            char cr = i == n ? '0' : A[i];
            while(!s.empty() && s.back() > cr && cnt < k) {
                ++cnt;
                s.pop_back();
            }

            if(i < n) s.push_back(A[i]);
            ++i;
        }

        i = 0;
        while(i < n && '0' == s[i]) ++i;

        s = s.substr(i);
        return "" == s ? "0" : s;
    }
};
