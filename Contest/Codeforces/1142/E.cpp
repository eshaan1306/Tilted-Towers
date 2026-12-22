#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define all(v) (v).begin(), (v).end()
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define vi vector<int>
#define vl vector<ll>
#define vd vector<double>
#define pii pair<int,int>
#define pll pair<ll,ll>
#define vpii vector<pair<int,int>>
#define vpll vector<pair<ll,ll>>
#define vvi vector<vector<int>>
#define vvl vector<vector<ll>>
#define vs vector<string>
#define print(x) cout << (x)
#define printv(v) do { for(auto &elem:v) cout<<elem<<" "; } while(0)
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr)
#define msi multiset<int>
#define msl multiset<long long>
#define si set<int>
#define sl set<long long>
#define mpii map<int,int>
#define mpll map<ll,ll>
#define mpsi map<string,int>
#define mpis map<int,string>
#define umpii unordered_map<int,int>
#define umpll unordered_map<ll,ll>
#define umpsi unordered_map<string,int>
const ll MOD = 998244353;

/*
clearly a dp problem
*/

void solve(){
    int n;
    cin>>n;
    vl a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    /*
    dp[i][0] = min till i, if a[i] sits at i
    dp[i][1] = min till i, if a[i-1] sits at i
    dp[i][2] = min till i, if a[i+1] sits at i
    */
    vvl dp(n,vl(3,LLONG_MAX));
    dp[0][0] = 0;
    if (n > 1){
        dp[0][2] = 0;
    }
    for(int i=1;i<n;i++){
        for(int j=0;j<3;j++){
            if (j == 0){
                //lets say in prev, a[i-1] sat here
                ll diff = abs(a[i] - a[i-1]);
                dp[i][j] = min(dp[i][j], dp[i-1][0] + diff);
                /*
                lets say a[i-1] jumped somewhere
                since a[i] is fixed
                the only way is that a[i] jumped to i-1 and a[i-2] sat at i
                */
                if (i > 1){
                    diff = abs(a[i] - a[i-2]);
                    dp[i][j] = min(dp[i][j], dp[i-1][1] + diff);
                }
            }
            else if (j == 1){
                /*
                a[i-1] is sitting at i
                so a[i] should definitely be sitting at i-1
                because lets say a[i] jumped to a[i+1]
                a[i+1] needs to jump to i+2
                this would continue, leaving no space for the last element
                */
                ll diff = abs(a[i] - a[i-1]);
                dp[i][j] = min(dp[i][j], dp[i-1][2] + diff);
            }
            else{
                /*
                a[i+1] is sitting at i
                a[i] cant go to i-1, because again
                the above cycle would happen, leavin no space for first element
                so at i-1, either a[i-1] or a[i-2] sat
                */
                if (i < n-1){
                    ll diff = abs(a[i+1] - a[i-1]);
                    dp[i][j] = min(dp[i][j], dp[i-1][0] + diff);
                    if (i > 1){
                        diff = abs(a[i+1] - a[i-2]);
                        dp[i][j] = min(dp[i][j], dp[i-1][1] + diff);
                    }
                }
            }
        }
    }
    print(min(dp[n-1][0], dp[n-1][1]));
}

int main(){
    fastio;
    #ifndef ONLINE_JUDGE
    freopen("input.txt","r",stdin);
    #endif
    int t=1;
    cin>>t;
    while(t--){
        solve();
        cout<<"\n";
    }
    return 0;
}