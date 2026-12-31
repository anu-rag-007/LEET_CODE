class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {  
        int n = nums.size();
        int sum = 0;
        vector<int> runningSum(n);
        for(int i=0;i<n;i++){
            runningSum[i] = sum + nums[i];
            sum+=nums[i];
        }
        return runningSum;
    }
};
// T.C.: O(n), S.C.: O(1)