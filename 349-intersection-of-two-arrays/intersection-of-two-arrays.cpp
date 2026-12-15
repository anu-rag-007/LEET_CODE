class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        return vector<int>([&](){ unordered_set<int> s(nums1.begin(), nums1.end()); vector<int> r; for(int x:nums2) if(s.erase(x)) r.push_back(x); return r; }());
    }
};