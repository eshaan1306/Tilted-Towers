class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int i = 0;
        for(auto &word:words){
            int m = word.size();
            int j = 0;
            while(i < n && j < m){
                if (s[i] == word[j]){
                    i++;
                    j++;
                }
                else{
                    return false;
                }
            }
            if (i == n){
                if (j == m){
                    return true;
                }
                else{
                    return false;
                }
            }
        }
        return false;
    }
};
