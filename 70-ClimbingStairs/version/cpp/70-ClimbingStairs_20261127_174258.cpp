// Last updated: 11/27/2026, 5:42:58 PM
1class Solution {
2private:
3    unordered_map <int,int> mp;
4public:
5    int climbStairs(int n) {
6        if (mp.count(n)) return mp[n];
7
8        if (n == 1) return 1;
9        if (n == 2) return 2;
10        if (n == 3) return 3;
11
12        int res = climbStairs(n-1) + climbStairs(n-2);
13        mp[n] = res;
14        return res;
15    
16    }
17};