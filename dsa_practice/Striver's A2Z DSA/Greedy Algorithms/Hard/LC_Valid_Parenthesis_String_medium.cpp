// Leetcode problem : Valid Parenthesis String
// Difficulty : Medium
// Link : https://leetcode.com/problems/valid-parenthesis-string/

// Approach 1 : Recursion, brute force, TC - O(3^N), SC - O(N) (Auxiliary)

#include<iostream>
using namespace std;

class Solution {
private:
    bool checkStr(string s, int idx, int cnt) {
        if(cnt < 0) return false;
        if(idx == (int)s.length()) return (cnt == 0);

        if(s[idx] == '(') return checkStr(s, idx+1, cnt+1);
        if(s[idx] == ')') return checkStr(s, idx+1, cnt-1);

        return checkStr(s, idx+1, cnt+1) || checkStr(s, idx+1, cnt-1) || checkStr(s, idx+1, cnt);
    }
public:
    bool checkValidString(string s) {
        return checkStr(s, 0, 0);
    }
};

// Approach 2 : Linear range approach, TC - O(N), SC - O(1)

class Solution {
public:
    bool checkValidString(string s) {
        int minCnt = 0, maxCnt = 0;

        for(int i = 0; i < (int)s.length(); i++) {
            if(s[i] == '(') {
                minCnt++;
                maxCnt++;
            }

            else if(s[i] == ')') {
                minCnt--;
                maxCnt--;
            }

            else {
                minCnt--;
                maxCnt++;

            }

            if(minCnt < 0) minCnt = 0;
            if(maxCnt < 0) return false;
        }

        return minCnt == 0;
    }
};