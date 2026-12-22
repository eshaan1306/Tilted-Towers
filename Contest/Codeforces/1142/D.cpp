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

*/

void solve(){
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    bool hasL = s[n-1] == 'l';
    vi pref(n+1,0); 
    for(int i=0;i<n;i++){
        pref[i+1] = pref[i] + (s[i] == 'o');
    }
    int ans = 0;
    //candidates for w
    for(int i=n-2;i>0;i--){
        hasL = (hasL || s[i + 1] == 'l');
        int cur = k;
        if (s[i] != 'w'){
            if (cur > 0){
                cur--;
            }
            else{
                continue;
            }
        }
        if (!hasL){
            if (cur > 0){
                cur--;
            }
            else{
                continue;
            }
        }
        int len = i;
        int curCnt = pref[i];
        int toChange = len - curCnt;
        int extra = min(cur, toChange);
        if (curCnt + extra == 0){
            continue;
        }
        int curLen = curCnt + extra + 2;;
        ans = max(ans, curLen);
    }
    print(ans);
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