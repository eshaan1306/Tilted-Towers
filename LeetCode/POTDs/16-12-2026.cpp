class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n == 1){
            return 1;
        }
        vector<int> pref(n,1);
        vector<int> suff(n,1);
        for(int i=1;i<n;i++){
            if (nums[i] >= nums[i-1]){
                pref[i] += pref[i-1];
            }
            if (nums[n-i-1] <= nums[n-i]){
                suff[n-i-1] += suff[n-i];
            }
        }
        int ans = INT_MIN;
        for(int i=0;i<n;i++){
            if (i > 0 && i < n - 1){
                if (nums[i-1] <= nums[i+1]){
                    int len = pref[i-1] + suff[i+1] + 1;
                    ans = max(ans,len);
                }
                else{
                    int len = max(pref[i-1], suff[i+1]) + 1;
                    ans = max(ans,len);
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
