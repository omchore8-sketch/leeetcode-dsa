// Last updated: 12/3/2026, 7:55:27 PM
// two pointer
1class Solution {
2public:
3    int removeDuplicates(vector<int>& nums) {
4        int index = 1;
5        for (int i = 1; i < nums.size(); i++) {
6            if (nums[i] != nums[i - 1]) {
7                nums[index] = nums[i];
8                index++;
9            }
10        }
11        return index;
12    }
13};