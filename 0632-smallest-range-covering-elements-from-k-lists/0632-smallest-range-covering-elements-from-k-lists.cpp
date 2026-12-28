class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {
        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>>
            pq;
        int k = nums.size();
        int maxi = nums[0][0];

        for (int i = 0; i < k; i++) {
            int val = nums[i][0];
            pq.push({val, i, 0});
            maxi = max(maxi, val);
        }
        vector<int> ans = {pq.top()[0], maxi};

        while (true) {
            auto curr = pq.top();
            pq.pop();
            int mini = curr[0];
            int listIndex = curr[1];
            int index = curr[2];

            if (maxi - mini < ans[1] - ans[0]) {
                ans = {mini, maxi};
            }
            if (index == nums[listIndex].size() - 1)
                break;

            int next = nums[listIndex][index + 1];
            pq.push({next, listIndex, index + 1});
            maxi = max(maxi, next);
        }
        return ans;
    }
};