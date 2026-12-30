class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;
        for(auto &s:arr){
            mp[s]++;
        }
        int cur = 1;
        for(auto &s:arr){
            if (mp[s] == 1){
                if (cur == k){
                    return s;
                }
                cur++;
            }
        }
        return "";
    }
};
