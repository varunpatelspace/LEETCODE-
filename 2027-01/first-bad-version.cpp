/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : first-bad-version                                           ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : January 1, 2027                                             ║
 ║  URL      : https://leetcode.com/problems/first-bad-version/submissions/2229493349/?envType=daily-question&envId=2027-01-01║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {

        int l = 1;
        int r = n;

        while (l < r) {

            int mid = l + (r - l) / 2;

            if (isBadVersion(mid)) {
                r = mid;
            }
            else {
                l = mid + 1;
            }
        }

        return l;
    }
};