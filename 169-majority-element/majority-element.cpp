class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> counts;
        for(int num:nums){
            counts[num]++;
        }
        int most_freq = 0;
        int most_freq_key = 0;
        for(const auto& pair:counts){
            if(pair.second>most_freq){
                most_freq = pair.second;
                most_freq_key = pair.first;
            }
        }
        return most_freq_key;
    }
};
// T.C.: O(n), S.C.: O(n)