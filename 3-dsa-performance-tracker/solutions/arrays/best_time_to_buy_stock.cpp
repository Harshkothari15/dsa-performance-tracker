/*
 * ═══════════════════════════════════════════════════════
 *  Best Time to Buy and Sell Stock
 *  LeetCode #121 | Difficulty: Easy | Topic: Arrays / Sliding Window
 *  Author: Harsh Kothari
 * ═══════════════════════════════════════════════════════
 *  Problem: Find the maximum profit by choosing a single
 *  buy day and a sell day after it.
 *
 *  Approach: One-pass — track minimum price seen so far
 *  Time  Complexity: O(n)
 *  Space Complexity: O(1)
 * ═══════════════════════════════════════════════════════
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice  = INT_MAX;
        int maxProfit = 0;

        for (int price : prices) {
            if (price < minPrice) {
                minPrice = price;           // Found a cheaper buy day
            } else if (price - minPrice > maxProfit) {
                maxProfit = price - minPrice; // Found a better profit
            }
        }
        return maxProfit;
    }
};

int main() {
    Solution sol;
    vector<int> p1 = {7,1,5,3,6,4};
    cout << "Test 1: " << sol.maxProfit(p1) << endl; // 5

    vector<int> p2 = {7,6,4,3,1};
    cout << "Test 2: " << sol.maxProfit(p2) << endl; // 0 (no profit)

    return 0;
}
