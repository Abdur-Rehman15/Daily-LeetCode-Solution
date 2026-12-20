class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long res = 0;
        int n = nums.size();
        for (int i = 0; i < n - 1; i++) {
            int _min = nums[i], _max = nums[i];
            for (int j = i + 1; j < n; j++) {
                _min = min(_min, nums[j]);
                _max = max(_max, nums[j]);
                res += (_max - _min);
            }
        }
        return res;
    }
};
