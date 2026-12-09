class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> S;
        for (int num : nums) 
            S.insert(num);
        
        int result = 0;
        for (int num : nums) {
            int count = 0;
            if (S.find(num - 1) != S.end())
                continue;
            int x = num;
            while (S.find(x) != S.end()) {
                count++;
                x++;
            }
            if (count > result)
                result = count;
        }
        return result;
    }
};
