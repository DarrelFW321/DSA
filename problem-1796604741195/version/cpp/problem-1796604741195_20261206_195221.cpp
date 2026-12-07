// Last updated: 12/6/2026, 7:52:21 PM
1class Solution {
2public:
3    bool isPowerOfFour(int n) {
4        return n > 0 &&
5       (n & (n - 1)) == 0 &&
6       (n - 1) % 3 == 0;
7    }
8};