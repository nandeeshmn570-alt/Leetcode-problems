class Solution {
public:
    int pairs = 0;
    void mergeStep(vector<int>& nums, int st, int mid, int end) {
        int j = mid + 1;
        for (int i = st; i <= mid; i++) {
            while (j <= end && (long long)nums[i] > 2LL * nums[j]) {
                j++;
            }
            pairs += j - (mid + 1);
        }
        vector<int> temp;
        int i = st;
        j = mid + 1;
        while (i <= mid && j <= end) {
            if (nums[i] <= nums[j]) {
                temp.push_back(nums[i++]);
            } else {
                temp.push_back(nums[j++]);
            }
        }
        while (i <= mid) {
            temp.push_back(nums[i++]);
        }
        while (j <= end) {
            temp.push_back(nums[j++]);
        }
        for (int idx = 0; idx < temp.size(); idx++) {
            nums[st + idx] = temp[idx];
        }
    }
    void mergeSort(vector<int>& nums, int st, int end) {
        if (st < end) {
            int mid = st + (end - st) / 2;
            mergeSort(nums, st, mid);
            mergeSort(nums, mid + 1, end);
            mergeStep(nums, st, mid, end);
        }
    }
    int reversePairs(vector<int>& nums) {
        pairs = 0;
        mergeSort(nums, 0, nums.size() - 1);
        return pairs;
    }
};