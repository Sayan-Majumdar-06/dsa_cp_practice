// Leetcode problem : Divide intervals into minimum number of groups
// Difficulty : Medium
// Link : https://leetcode.com/problems/divide-intervals-into-minimum-number-of-groups/
// Approach : Greedy, sweeping line (TC - O(N + NlogN + NlogN + 2N), SC - O(2N))

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        int n = intervals.size();

        int cnt = 0, maxCnt = 0;

        vector<int> arr(n), dep(n);

        for(int i = 0; i < n; i++) {
            arr[i] = intervals[i][0];
            dep[i] = intervals[i][1];
        }

        sort(arr.begin(), arr.end());
        sort(dep.begin(), dep.end());

        int i = 0, j = 0;

        while(i < n) {
            if(arr[i] <= dep[j]) {
                cnt++;
                i++;
            }

            else {
                cnt--;
                j++;
            }

            maxCnt = max(maxCnt, cnt);
        }

        return maxCnt;
    }
};