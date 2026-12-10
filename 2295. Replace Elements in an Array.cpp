class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> numIndex;
        for (int i = 0; i < nums.size(); i++) {
            numIndex[nums[i]] = i;
        }
        for (int i = 0; i < operations.size(); i++) {
            int a = operations[i][0];
            int b = operations[i][1];
            if (numIndex.find(a) != numIndex.end() &&
                numIndex.find(b) == numIndex.end()) {
                int index = numIndex[a];
                nums[index] = b;
                numIndex[b] = index;
                numIndex.erase(a);
            }
        }
        return nums;
    }
};
