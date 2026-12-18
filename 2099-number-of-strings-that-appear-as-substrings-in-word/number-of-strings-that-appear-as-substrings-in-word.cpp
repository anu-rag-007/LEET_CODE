class Solution {
public:
    int numOfStrings(vector<string>& patterns, string word) {
        return count_if(patterns.begin(), patterns.end(), [&](string p){ return word.find(p) != string::npos; });
    }
};