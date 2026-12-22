class Solution {
public:
    int minDeletion(string s, int k) {
        priority_queue<int, vector<int>, greater<int>> pq;
        vector<int> freq(26,0);
        for(auto &c:s){
            freq[c - 'a']++;
        }
        for(auto &f:freq){
            if (f > 0){
                pq.push(f);
            }
        }
        int ans = 0;
        while(pq.size() > k){
            ans += pq.top();
            pq.pop();
        }
        return ans;
    }
};
