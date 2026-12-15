class Solution {
public:
    map<int, int> ma;

    int maxVal (vector<int>& nums, int n) {
        if (n == nums.size()-1) return nums[n];
        else if (n == nums.size()-2) return nums[n];
        else if (n > nums.size()-1) return 0;
        if (ma[n]) return ma[n];
        ma[n] = nums[n] + max(maxVal(nums, n+2), maxVal(nums, n+3));
        return ma[n];
    }

    int rob(vector<int>& nums) {
        return max(maxVal(nums, 0), maxVal(nums, 1));
    }
};
