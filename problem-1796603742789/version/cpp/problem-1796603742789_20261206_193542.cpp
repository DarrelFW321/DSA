// Last updated: 12/6/2026, 7:35:42 PM
1class Solution {
2public:
3    bool isPowerOfTwo(int n) {
4
5        if (n <= 0) return false;
6        int temp = n;
7        if (temp < 1 ) temp =  1/temp;
8
9        while (temp >1){
10            int res = temp%2;
11            if (res != 0 )return false;
12            temp = temp/2;
13        }
14        return true;
15    }
16};