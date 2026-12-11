class Solution {
public:
    long long zeroFilledSubarray(vector<int>& nums) {
        long result = 0, k = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == 0)
                k++;
            else if (k != 0) {
                result += k * (k + 1) / 2;
                k = 0;
            }
        }
        if (k != 0)
            result += k * (k + 1) / 2;
        
        return result;
    }
};
