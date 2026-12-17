// Leetcode problem : Candy
// Difficulty : Hard
// Link : https://leetcode.com/problems/candy/
// Approach : Greedy (ascending and descending slopes, TC - O(N), SC - O(1))

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

// My implementation
class Solution {
public:
    int candy(vector<int>& ratings) {
        int n = ratings.size();
        int peak = 0, down = 0, sum = 1, up_val = 1, down_val = 1;

        for(int i = 0; i < n-1; i++) {
            // ascending slope
            if(ratings[i+1] > ratings[i]) {
                if(peak > 0 && down > peak) {
                    sum += (down-peak);
                    peak = 0;
                }

                down = 0;

                down_val = 1;
                up_val++;
                sum += up_val;
                peak = up_val;
            }

            // descending slope
            else if(ratings[i+1] < ratings[i]) {
                up_val = 1;
                if(peak == 0 && down_val == 1) down_val = 2;
                sum += down_val;
                down_val++;
                down = down_val;
            }

            // zero slope
            else {
                if(peak > 0 && down > peak) {
                    sum += (down-peak);
                }

                down = 0, peak = 0;
                up_val = 1, down_val = 1;
                sum++;
            }
        }

        if(peak > 0 && down > peak) {
            sum += (down-peak);
        }

        return sum;
    }
};

// cleaner implementation
class Solution {
public:
    int candy(vector<int>& ratings) {
        int n = ratings.size();
        int sum = 1, i = 1;

        while(i < n) {
            if(ratings[i] == ratings[i-1]) {
                sum++;
                i++;
                continue;
            }

            int peak = 1;

            while(i < n && ratings[i] > ratings[i-1]) {
                peak++;
                sum += peak;
                i++;
            }

            int down = 1;
            while(i < n && ratings[i] < ratings[i-1]) {
                sum += down;
                down++;
                i++;
            }

            if(down > peak) {
                sum += (down-peak);
            }
        }

        return sum;
    }
};