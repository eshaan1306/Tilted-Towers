class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        vector<int> done(n,0);
        int ans = 0;
        int i = 1;
        int cur = 0;
        while (i < n - 1){
            while (i < n - 1 && hamsters[i-1] == 'H' && hamsters[i] == '.' && hamsters[i+1] == 'H'){
                if (cur == 0){
                    cur = 2;
                }
                else{
                    cur++;
                }
                done[i-1] = 1;
                done[i+1] = 1;
                i += 2;
            }
            if (cur > 0){
                ans += (cur + 1)/2;
                cur = 0;
            }
            i++;
        }
        for(int i=0;i<n;i++){
            if (hamsters[i] == 'H' && !done[i]){
                if (i > 0 && hamsters[i-1] == '.'){
                    ans++;
                    done[i] = 1;
                }
                else if (i < n - 1 && hamsters[i+1] == '.'){
                    ans++;
                    done[i] = 1;
                }
                else{
                    return -1;
                }
            }
        }
        return ans;
    }
};
