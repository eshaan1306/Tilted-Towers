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
    int n;
    cin>>n;
    string s;
    cin>>s;
    int i = 0;
    int ans = n;
    while(i < n){
        if (s[i] == 'R'){
            bool flag = false;
            if (i == 0){
                if (s[i+1] == 'B'){
                    ans--;
                    i += 2;
                    flag = true;
                }
            }
            else if (i == n-1){
                if (s[i-1] == 'B'){
                    ans--;
                    i++;
                    flag = true;
                }
            }
            else if (s[i-1] == 'B' && s[i+1] == 'B'){
                ans--;
                i += 2;
                flag = true;
            }
            if (!flag){
                int cnt = 0;
                while(i < n && s[i] == 'R'){
                    cnt++;
                    i++;
                }
                ans -= (cnt+1)/2;
            }
        }
        else{
            i++;
        }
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