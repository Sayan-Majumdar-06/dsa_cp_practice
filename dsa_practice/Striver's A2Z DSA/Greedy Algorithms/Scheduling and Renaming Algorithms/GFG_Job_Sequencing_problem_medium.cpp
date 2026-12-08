// GeeksforGeeks problem : Job sequencing problem
// Difficulty : Medium
// Link : https://www.geeksforgeeks.org/problems/job-sequencing-problem-1587115620/1
// Approach : Greedy, sorting

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
  public:
    vector<int> jobSequencing(vector<int> &deadline, vector<int> &profit) {
        int n = deadline.size();
        
        vector<pair<int, int>> a(n);
        
        int maxDeadline = 0;
        
        for(int i = 0; i < n; i++) {
            maxDeadline = max(maxDeadline, deadline[i]);
            a[i] = {deadline[i], profit[i]};
        }
        
        sort(a.begin(), a.end(), [](const auto& a1, const auto& a2){
            return a1.second > a2.second;
        });
        
        vector<int> days(maxDeadline, -1);
        
        int totalProfit = 0, cnt = 0;
        
        for(int i = 0; i < n; i++) {
            
            int curr = a[i].first-1;
            
            while(curr >= 0 && days[curr] != -1) {
                curr--;
            }
            
            if (curr >= 0) {
                days[curr] = i;
                
                totalProfit += a[i].second;
                cnt++;
            }
        }
        
        return {cnt, totalProfit};
    }
};