class Solution {
public:
    void find(vector<int>& nums, vector<vector<int>>& comb, vector<int>& ans,
              int tar, int idx, int sum) {
        if (sum == tar) {
            comb.push_back(ans); return;
        }
        if (sum > tar || idx == nums.size()) { return;
        }
        ans.push_back(nums[idx]);
        sum += nums[idx];
        find(nums, comb, ans, tar, idx + 1, sum);
        ans.pop_back();
        sum -= nums[idx];
        int i = idx;
        while (i < nums.size() && nums[idx] == nums[i])
            i++;
        idx = i;
        find(nums, comb, ans, tar, idx, sum);
    }
    vector<vector<int>> combinationSum2(vector<int>& nums, int target) {
        vector<vector<int>> comb;
        vector<int> ans;
        int idx = 0;
        int sum = 0;
        sort(nums.begin(),nums.end());
        find(nums, comb, ans, target, idx, sum);
        return comb;
    }
};