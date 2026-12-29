/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : palindrome-number                                           ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 29, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/palindrome-number/submissions/2227582314/║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0)
            return false;

        int original = x;
        long long revers = 0;

        while (x != 0) {
            int digit = x % 10;
            revers = revers * 10 + digit;
            x = x / 10;
        }

        return original == revers;
    }
};