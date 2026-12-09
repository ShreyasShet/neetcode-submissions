class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> R;
        R[0] = -1;
        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum += nums[i];
            if (R.find(sum % k) != R.end()) {
                int idx = R[sum % k];
                if (i - idx > 1)
                    return true;
            } else
                R[sum % k] = i;
        }
        return false;
    }
};