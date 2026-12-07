// Last updated: 12/6/2026, 7:39:06 PM
1class Solution {
2public:
3    bool isPowerOfThree(int n) {
4        if (n <= 0) return false;
5
6        int temp = n;
7        if (temp < 1) temp = 1/temp;
8
9
10        while (temp > 1){
11            if (temp%3 != 0) return false;
12            temp  = temp/3;
13        }
14        return true;
15    }
16};