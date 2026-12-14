class Solution {
public:
    bool isHappy(int n) {
        set<int> s;
        while(n!=1 && s.find(n)==s.end()) {
            s.insert(n);
            int sum = 0;
            while(n) {
                int digit = n%10;
                sum += digit*digit;
                n/=10;
            }
            n=sum;
        }
        return n==1;
    }
};