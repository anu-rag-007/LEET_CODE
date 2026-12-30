class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()) return false;
        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        int same=0;
        for(int i=0;i<s.size();i++){
            if(s[i]==t[i]){
                same++;
            }
        }
        if(same==s.size()) return true;
        else return false;
    }
};