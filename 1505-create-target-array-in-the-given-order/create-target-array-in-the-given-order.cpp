class Solution {
public:
    vector<int> createTargetArray(vector<int>& nums, vector<int>& index) {
        int m = nums.size();
        vector<int> target;

        for(int i = 0; i < m; i++) {
            target.insert(target.begin() + index[i], nums[i]);
        }

        return target;
    }
};