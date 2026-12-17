// Leetcode problem : Jump Game II
// Difficulty : Medium
// Link : https://leetcode.com/problems/jump-game-ii/
// Approach : Greedy (range based approach, TC - O(N), SC - O(1))

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        int l = 0, r = 0, jumps = 0;

        while(r < n-1) {
            int farthest = 0;

            for(int i = l; i <= r; i++) {
                farthest = max(i+nums[i], farthest);
            }

            l = r+1;
            r = farthest;
            jumps++;
        }

        return jumps;
    }
};