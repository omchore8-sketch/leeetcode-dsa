// Last updated: 12/3/2026, 8:33:23 PM
1class Solution {
2public:
3    int minimumSumSubarray(vector<int>& nums, int l, int r) {
4        int n = nums.size();
5        int ans = INT_MAX;
6
7        for (int len = l; len <= r; len++) {
8            if (len > n) break;
9
10            int windowSum = 0;
11            for (int i = 0; i < len; i++) {
12                windowSum += nums[i];
13            }
14
15            if (windowSum > 0) {
16                ans = min(ans, windowSum);
17            }
18
19            for (int i = len; i < n; i++) {
20                windowSum += nums[i] - nums[i - len];
21                if (windowSum > 0) {
22                    ans = min(ans, windowSum);
23                }
24            }
25        }
26
27        return (ans == INT_MAX) ? -1 : ans;
28    }
29};