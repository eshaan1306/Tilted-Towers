class Solution {
public:
    int bulbSwitch(int n) {
        int ans = 0;
        long long cur = 1;
        while(cur*cur <= 1LL*n){
            ans++;
            cur++;
        }
        return ans;
    }
};
