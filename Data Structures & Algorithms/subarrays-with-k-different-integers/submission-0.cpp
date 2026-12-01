class Solution {
public:
    long long atMostK(vector<int>& nums, int k){
        unordered_map<int, int> freq;

        int L = 0;
        int distinct = 0;
        long long result = 0;

        for (int R = 0; R < nums.size(); R++) {

            if (freq[nums[R]] == 0)
                distinct++;

            freq[nums[R]]++;

            while (distinct > k) {
                freq[nums[L]]--;

                if (freq[nums[L]] == 0)
                    distinct--;

                L++;
            }

            result += R - L + 1;
        }

        return result;
    } 
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return atMostK(nums, k) - atMostK(nums, k - 1);
    }
};