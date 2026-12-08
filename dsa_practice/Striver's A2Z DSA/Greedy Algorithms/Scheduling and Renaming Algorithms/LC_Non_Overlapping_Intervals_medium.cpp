// Leetcode problem : Non overlapping intervals
// Difficulty : Medium
// Link : https://leetcode.com/problems/non-overlapping-intervals/
// Approach : Greedy, sorting

#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;

class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int last = INT_MIN;
        int cnt = 0;

        sort(intervals.begin(), intervals.end(), [](const auto& a1, const auto& a2) {
            return a1[1] < a2[1];
        });

        for(int i = 0; i < (int)intervals.size(); i++) {
            if(intervals[i][0] < last) cnt++;
            else {
                last = intervals[i][1];
            }
        }

        return cnt;
    }
};