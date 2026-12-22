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
    ll n,s;
    cin>>n>>s;
    if (n*(n+1)/2 > s){
        print(-1);
        return;
    }
    /*
    lets say we have a perfect match for above
    n(n+1)/2 = s
    then the optimal answer is 1,2,3,4,..n
    if we go beyond let's say 1
    then we will do n -> n + 1
    if 2
    then n + 2, n + 1
    so basically we would equally add that to each number
    */
    ll minSum = n*(n+1)/2;
    ll rem = s - minSum;
    ll toAdd = rem/n;
    ll extra = rem%n;
    vl ans(n);
    for(int i=1;i<=n;i++){
        ans[i-1] = i + toAdd;
    }
    for(int i=0;i<extra;i++){
        ans[n-1-i]++;
    }
    printv(ans);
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