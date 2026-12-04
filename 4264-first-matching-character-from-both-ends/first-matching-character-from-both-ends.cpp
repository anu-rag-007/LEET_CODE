class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        int smallest = n-1;
        if(n==1) return 0;
        for(int i=0;i<n;i++){
            if(i<smallest && s[i]==s[n-i-1]){
                smallest = i;
                return i;
            }
        }
        return -1;
    }
};