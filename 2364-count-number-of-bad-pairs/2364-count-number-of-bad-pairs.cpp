class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            nums[i] = nums[i] - i;
        }
        sort(nums.begin(), nums.end());
        long long  gp = 0;
        for (int i = 0; i < n; i++) {
            int j = i;
            while (j < n && nums[i] == nums[j]) {
                j++;
            }
            long long int freq = j - i;
            gp += 1LL*freq * (freq - 1) / 2;
            i = j;
            i--;            
        }
        long long  tp = 1LL*n * (n - 1) / 2;
        long long  bp = tp - gp;
        return bp;
    }
};