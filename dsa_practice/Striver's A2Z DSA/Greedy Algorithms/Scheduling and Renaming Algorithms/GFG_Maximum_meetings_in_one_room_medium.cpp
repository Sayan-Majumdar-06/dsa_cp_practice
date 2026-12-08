// GeeksforGeeks problem : Maximum meetings in one room
// Difficulty : Medium
// Link : https://www.geeksforgeeks.org/problems/maximum-meetings-in-one-room/1
// Approach : Greedy, sorting

#include<iostream>
#include<vector>
#include<tuple>
#include<climits>
#include<algorithm>
using namespace std;

class Solution {
  public:
    vector<int> maxMeetings(vector<int> &s, vector<int> &f) {
        vector<tuple<int, int, int>> a(s.size());
        
        for(int i = 0; i < (int)s.size(); i++) a[i] = {f[i], i+1, s[i]};
        
        sort(a.begin(), a.end());
        
        vector<int> ans;
        
        int last = INT_MIN;
        
        for(int i = 0; i < (int)s.size(); i++) {
            if(get<2>(a[i]) > last) {
                ans.push_back(get<1>(a[i]));
                last = get<0>(a[i]);
            }
        }
        
        sort(ans.begin(), ans.end());
        
        return ans;
    }
};