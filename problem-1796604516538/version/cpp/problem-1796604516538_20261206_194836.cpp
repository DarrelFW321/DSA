// Last updated: 12/6/2026, 7:48:36 PM
1class Solution {
2public:
3    bool isPowerOfThree(int n) {
4       return n > 0 && 1162261467 % n == 0;
5
6    }
7};