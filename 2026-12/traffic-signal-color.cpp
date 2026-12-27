/*
 ╔═══════════════════════════════════════════════════════════════════════╗
 ║  Problem  : traffic-signal-color                                        ║
 ║  Platform : LeetCode                                                    ║
 ║  Status   : Accepted                                                    ║
 ║  Date     : December 27, 2026                                           ║
 ║  URL      : https://leetcode.com/problems/traffic-signal-color/submissions/2226054817/?envType=daily-question&envId=2026-12-27║
 ╚═══════════════════════════════════════════════════════════════════════╝
 */

class Solution {
public:
    string trafficSignal(int timer) {
        if(timer == 0){
           return "Green";      
    } else if(timer == 30){
           return "Orange";
    } else if(timer > 30 && timer <= 90){
           return "Red";
    } else {
           return "Invalid";
    } 
    }
};