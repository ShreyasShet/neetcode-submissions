class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        vector<int> prefix = nums;
        for (int i = 1; i < nums.size(); i++) {
            prefix[i] += prefix[i-1];
        }

        for (int i = 1; i < prefix.size(); i++) {
            int mod = prefix[i] % k;
            if (mod == 0)
                return true;
            if (i - 2 >= 0) {
                for (int j = i - 2; j > -1; j--) {
                    if (mod == prefix[j] % k)
                        return true;
                }
            }
        }
        return false;        
    }
};