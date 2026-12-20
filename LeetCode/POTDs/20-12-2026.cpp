class Solution {
public:
    long long subArrayRanges(vector<int>& v) {
        int n=v.size();
        int nse[n];
        int pse[n];
        stack<int> stk;
        stack<int>stk1;
        for(int i=n-1;i>=0;i--){
            if (stk.empty()){
                nse[i]=n;
                stk.push(i);
            }
            else{
                while(!stk.empty() && v[stk.top()]>=v[i]){
                    stk.pop();
                }
                if (stk.empty()){
                    nse[i]=n;
                }
                else nse[i]=stk.top();
                stk.push(i);
            }
        }
        /*
         for pse 1 small modification, 
         we would psee (+equal), to prevent duplication
         like for 1 1 
         if we calc only pse, we would count 1 1 twice
         */
        for(int i=0;i<n;i++){
            if (stk1.empty()){
                pse[i]=-1;
                stk1.push(i);
            }
            else{
                while(!stk1.empty() && v[stk1.top()]>v[i]){
                    stk1.pop();
                }
                if (stk1.empty()){
                    pse[i]=-1;
                }
                else pse[i]=stk1.top();
                stk1.push(i);
            }
        }
        long long ans1=0;
        for(int i=0;i<n;i++){
            ans1+=1LL*v[i]*(i-pse[i])*(nse[i]-i);
        }
        int nge[n];
        int pge[n];
        stack<int> stk2;
        stack<int>stk3;
        for(int i=n-1;i>=0;i--){
            if (stk2.empty()){
                nge[i]=n;
                stk2.push(i);
            }
            else{
                while(!stk2.empty() && v[stk2.top()]<=v[i]){
                    stk2.pop();
                }
                if (stk2.empty()){
                    nge[i]=n;
                }
                else nge[i]=stk2.top();
                stk2.push(i);
            }
        }
        /*
         for pse 1 small modification, 
         we would psee (+equal), to prevent duplication
         like for 1 1 
         if we calc only pse, we would count 1 1 twice
         */
        for(int i=0;i<n;i++){
            if (stk3.empty()){
                pge[i]=-1;
                stk3.push(i);
            }
            else{
                while(!stk3.empty() && v[stk3.top()]<v[i]){
                    stk3.pop();
                }
                if (stk3.empty()){
                    pge[i]=-1;
                }
                else pge[i]=stk3.top();
                stk3.push(i);
            }
        }
        long long ans2=0;
        for(int i=0;i<n;i++){
            ans2+=1LL*v[i]*(i-pge[i])*(nge[i]-i);
        }
        return ans2-ans1;
    }
};
