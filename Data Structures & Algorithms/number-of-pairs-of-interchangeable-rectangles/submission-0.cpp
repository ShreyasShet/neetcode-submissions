class Solution {
public:
    long long interchangeableRectangles(vector<vector<int>>& rectangles) {
        unordered_map<double, int> freq;
        long long result = 0;
        for (int i = 0; i < rectangles.size(); i++) {
            double k = (double)rectangles[i][0] / rectangles[i][1];
            if (freq.find(k) != freq.end())
                result += freq[k];
            freq[k]++;
        }
        return result;
    }
};
