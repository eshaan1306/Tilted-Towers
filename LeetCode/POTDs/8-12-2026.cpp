class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long pref = 0;
        long long suff = 0;
        int n = nums.size();
        for(auto &x:nums){
            suff += x;
        }
        int mini = INT_MAX;
        int ans = -1;
        for(int i=0;i<n;i++){
            int tol1 = i+1;
            int tol2 = n-i-1;
            pref += nums[i];
            suff -= nums[i];
            int avg1 = pref/tol1;
            int avg2 = 0;
            if (tol2 != 0){
                avg2 = suff/tol2;
            }
            if (abs(avg1 - avg2) < mini){
                mini = abs(avg1 - avg2);
                ans = i;
            }
        }
        return ans;
    }
};
