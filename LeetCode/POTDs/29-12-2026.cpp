class Solution {
public:
    vector<int> dp, pref;

    int solve(int mask, int pos, vector<int>& score,int n){
        if (pos > n){
            return 0;
        }
        if (dp[mask] != -1){
            return dp[mask];
        }
        int ans = 0;
        for (int i=0;i<n;i++){
            if (mask & (1<<i)) continue;
            if ((mask & pref[i]) == pref[i]){
                ans = max(ans, pos*score[i] + solve(mask | (1<<i), pos + 1, score, n));
            }
        }
        return dp[mask] = ans;
    }

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        dp.assign(1 << n, -1);
        pref.assign(n, 0);
        for (auto &e : edges) {
            pref[e[1]] |= (1 << e[0]);
        }
        return solve(0, 1, score, n);
    }
};
