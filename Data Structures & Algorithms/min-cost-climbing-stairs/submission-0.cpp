class Solution {
public:

    map<int, int> ma;

    int minCost (vector<int>& cost, int n) {
        if (n == cost.size()-1 || n == cost.size()-2) return cost[n];
        if (ma[n]) return ma[n];
        ma[n] = cost[n] + min(minCost(cost, n+1), minCost(cost, n+2));
        return ma[n];
    }

    int minCostClimbingStairs(vector<int>& cost) {
        int ans = min(minCost(cost, 0), minCost(cost, 1));
        for (auto itr : ma) {
            cout << itr.first << " " << itr.second << endl;
        }
        return ans;
    }
};
