/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : minimum-lights-to-illuminate-a-road                         ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 28, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/submissions/2226532851/?envType=daily-question&envId=2026-12-28║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */


class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<pair<int, int>> intervals;
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                intervals.push_back({l, r});
            }
        }
        sort(intervals.begin(), intervals.end());
        int ans = 0;
        int pos = 0;
        for (auto p : intervals) {
            if (p.first > pos) {
                int gap = p.first - pos;
                ans += (gap + 2) / 3;
            }
            pos = max(pos, p.second + 1);
        }
        if (pos < n) {
            int gap = n - pos;
            ans += (gap + 2) / 3;
        }

        return ans;
    }
};
