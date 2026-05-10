/*
 * ═══════════════════════════════════════════════════════
 *  Valid Anagram
 *  LeetCode #242 | Difficulty: Easy | Topic: Strings & Hashing
 *  Author: Harsh Kothari
 * ═══════════════════════════════════════════════════════
 *  Problem: Given two strings s and t, return true if t
 *  is an anagram of s.
 *
 *  Approach: Frequency count array (26 letters)
 *  Time  Complexity: O(n)
 *  Space Complexity: O(1) — fixed 26-char array
 * ═══════════════════════════════════════════════════════
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;

        int freq[26] = {0};
        for (char c : s) freq[c - 'a']++;
        for (char c : t) freq[c - 'a']--;

        for (int count : freq) {
            if (count != 0) return false;
        }
        return true;
    }
};

int main() {
    Solution sol;
    cout << boolalpha;
    cout << "Test 1 (anagram):     " << sol.isAnagram("anagram", "nagaram") << endl; // true
    cout << "Test 2 (not anagram): " << sol.isAnagram("rat", "car")         << endl; // false
    cout << "Test 3 (diff length): " << sol.isAnagram("ab", "a")            << endl; // false
    return 0;
}
