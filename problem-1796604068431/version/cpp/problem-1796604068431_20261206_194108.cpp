// Last updated: 12/6/2026, 7:41:08 PM
1class Solution {
2public:
3    bool isPowerOfThree(int n) {
4        if (n <= 0) return false;
5
6        int temp = n;
7
8
9        while (temp > 1){
10            if (temp%3 != 0) return false;
11            temp  = temp/3;
12        }
13        return true;
14    }
15};