// Last updated: 11/30/2026, 12:50:25 PM
1class Solution {
2public:
3    vector<int> twoSum(vector<int>& nums, int target) {
4        int n = nums.size();
5        while (n--) {
6            int k = target - nums[n];
7            for (int i = 0; i < n; i++) {
8                if (nums[i] == k) {
9                    return {i, n};
10                }
11            }
12        }
13        return {};
14    }
15};