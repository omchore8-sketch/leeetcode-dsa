// Last updated: 12/3/2026, 8:12:56 PM
// two pointer
1class Solution {
2public:
3    int removeElement(vector<int>& nums, int val) {
4        int n = nums.size();
5        int p = 0;
6        int q = n - 1;
7
8        while (p <= q) {
9            if (nums[p] != val) {
10                p++;
11            } else if (nums[q] == val) {
12                q--;
13            } else {
14                swap(nums[p], nums[q]);
15                q--;
16            }
17        }
18
19        return p;
20    }
21};