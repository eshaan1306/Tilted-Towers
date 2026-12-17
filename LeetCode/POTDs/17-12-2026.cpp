class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2){
            return n;
        }
        vector<int> pref(n, 1);
        vector<int> suff(n, 1);
        pref[1] = 2;
        suff[n-2] = 2;
        for(int i=2; i<n; i++){
            if (1LL*nums[i] - nums[i-1] == 1LL*nums[i-1] - nums[i-2]){
                pref[i] = 1 + pref[i-1];
            }
            else{
                pref[i] = 2;
            }
            if (1LL*nums[n-i] - nums[n-i-1] == 1LL*nums[n-i+1] - nums[n-i]){
                suff[n-i-1] = 1 + suff[n-i];
            }
            else{
                suff[n-i-1] = 2;
            }
        }
        int ans = 2;
        for(int i=0; i<n; i++){
            if (i > 0 && i < n-1){
                ans = max(ans, max(pref[i-1], suff[i+1]) + 1);
                long long diff = 1LL*nums[i+1] - nums[i-1];
                if (!(diff&1)){
                    long long d = diff / 2;
                    int l = 1;
                    int r = 1;
                    if (i >= 2 && 1LL*nums[i-1] - nums[i-2] == d){
                        l = pref[i-1];
                    }
                    if (i+2 < n && 1LL*nums[i+2] - nums[i+1] == d){
                        r = suff[i+1];
                    }
                    ans = max(ans, l + r + 1);
                }
            }
            else if (i == 0){
                ans = max(ans, 1 + suff[i+1]);
            }
            else{
                ans = max(ans, 1 + pref[i-1]);
            }
        }
        return ans;
    }
};
