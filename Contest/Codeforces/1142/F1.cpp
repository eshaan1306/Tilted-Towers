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
basically when
pi = hi or hi + 1
pi >= (xj - xi) + hj
lets take hi 
so lol it becomes
xi + hi >= xj + hj
this is constant only
so basically xi + hi should be
only <= 1 than xj, to reach
*/

void solve(){
    int n;
    cin>>n;
    vl a(n);
    for(int i=0;i<n;i++){
        ll x,h;
        cin>>x>>h;
        a[i] = x + h;
    }
    if (a[0] >= a[n-1]){
        print(0);
        return;
    }
    if (a[0] + 1 == a[n-1]){
        print(1);
        return;
    }
    ll req = a[n-1] - a[0] - 1;
    ll opt = req + 1;
    /*
    okay so since we can go only in increasing order
    we need to find, if there is this staircase present
    between a[0] and a[n-1]
    then basically our answer would be req + 1
    */
    ll cur = a[0] + 1;
    ll target = a[n-1];
    for(int i=1;i<n-1;i++){
        if (a[i] == cur){
            cur++;
            if (cur == target){
                print(opt);
                return;
            }
        }
    }
    print(-1);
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