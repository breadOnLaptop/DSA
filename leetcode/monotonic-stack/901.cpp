/**
 * @author  breadOnLaptop
 * @date 2026-10-31
 *
 * PLATFORM: LeetCode
 * TITLE: 901. Online Stock Span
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

class StockSpanner {
    private:
    vector<pii> s;

    public:
    StockSpanner() {

    }

    int next(int P) {
        int c = 1;
        while(!s.empty() && s.back().first <= P) {
            c += s.back().second;
            s.pop_back();
        }

        s.emplace_back(P, c);
        return c;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */
