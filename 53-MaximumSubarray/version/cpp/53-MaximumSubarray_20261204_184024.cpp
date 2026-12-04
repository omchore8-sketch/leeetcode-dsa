// Last updated: 12/4/2026, 6:40:24 PM
// kadane algoritham
1class Solution {
2public:
3    int maxSubArray(vector<int>& array) {
4int n=array.size();
5int sum = array[0];
6int best = array[0];
7
8for (int k = 1; k < n; k++) {
9    sum = max(array[k], sum + array[k]);
10    best = max(best, sum);
11}
12
13cout << best << "\n";
14   return best; 
15    }
16};