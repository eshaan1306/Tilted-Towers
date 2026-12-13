class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        string ans(n,' ');
        for(int i=0;i<n;i++){
            if (i&1){
                char c = s[i-1];
                c += s[i]-'0';
                ans[i] = c;
            }
            else{
                ans[i] = s[i];
            }
        }
        return ans;
    }
};
