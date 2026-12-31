class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> mp;
        for (int i = 0; i < n; i++) {
            nums[i] = nums[i] - i;
        }
        for (int i = 0; i < n; i++) {
            mp[nums[i]]++;
        }
        long long gp = 0;
        for (auto it : mp) {
            gp += 1LL * it.second * (it.second - 1) / 2;
        }
        long long tp = 1LL * n * (n - 1) / 2;
        long long bp = tp - gp;
        return bp;
    }
};