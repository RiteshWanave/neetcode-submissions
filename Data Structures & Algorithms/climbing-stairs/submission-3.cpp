class Solution {
public:
    int total;
    map<int, int> ma;
    int count(int n) {
        if (n <= 1) return 1;
        if (ma[n]) return ma[n];
        ma[n] = count(n-1) + count(n-2);
        return ma[n];
    }
    int climbStairs(int n) {
        total = n;
        return count(n);     
    }
};
