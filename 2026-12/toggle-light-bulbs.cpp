/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : toggle-light-bulbs                                          ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 26, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/toggle-light-bulbs/submissions/2224881333/?envType=daily-question&envId=2026-12-26║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
       vector<int> cnt(101, 0);

        for (int x : bulbs) {
            cnt[x] ^= 1;
        }

        vector<int> result;

        for (int i = 1; i <= 100; i++) {
            if (cnt[i] == 1) {
                result.push_back(i);
            }
        }

        return result;

    }
};