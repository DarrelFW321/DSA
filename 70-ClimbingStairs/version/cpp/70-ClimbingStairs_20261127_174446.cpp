// Last updated: 11/27/2026, 5:44:46 PM
1class Solution {
2private:
3    unordered_map <int,int> mp;
4public:
5    int climbStairs(int n) {
6        if (n <=2 ) return n;
7
8        if (mp.count(n)) return mp[n];
9
10
11        return mp[n] = climbStairs(n - 1) + climbStairs(n - 2);
12    
13    }
14};