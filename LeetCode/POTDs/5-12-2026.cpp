class Solution {
public:

    bool helper(stack<int> &stk){
        if (stk.size() < 2){
            return false;
        }
        int a = stk.top();
        stk.pop();
        int b = stk.top();
        stk.pop();
        if (abs(a - b) == 1 || abs(a - b) == 25){
            return true;
        }
        stk.push(b);
        stk.push(a);
        return false;
    }

    string resultingString(string s) {
        int n = s.size();
        stack<int> stk;
        for(int i=0;i<n;i++){
            stk.push(s[i] - 'a');
            while(true){
                bool res = helper(stk);
                if (!res){
                    break;
                }
            }
        }
        string ans;
        while(!stk.empty()){
            char ch = stk.top() + 'a';
            stk.pop();
            ans.push_back(ch);
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};
