// Last updated: 11/27/2026, 6:01:24 PM
1class Solution {
2private:
3    unordered_map<int,int> mp;
4public:
5    int recurse(int index,  vector<int>&cost){
6        if (mp.count(index)) return mp[index];
7        if (index>= cost.size()) return 0;
8
9        int res1 = recurse(index+1,cost);
10        int res2 = recurse(index+2,cost);
11
12        int ret = cost[index]+std::min(res1,res2);
13        mp[index] = ret;
14
15        return ret;
16
17    }
18    int minCostClimbingStairs(vector<int>& cost) {
19        return  std::min(recurse(0, cost), recurse(1,cost));
20
21    }
22};