#include<iostream>
#include<vector>
#include<string>
#include<queue>
#include<algorithm>
#include<stack>
#include<deque>
#include<cmath>
#include<map>
#include<set>
#include<list>
#include<bitset>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    int n;
    cin>>n;
    vector<int>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    vector<vector<int>>adj(n);
    for(int i=1;i<n;i++){
        int u,v;
        cin>>u>>v;
        u--,v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int>dp(n,0);
    auto dfs=[&](auto&&self,int cur) -> int {
        if(dp[cur]) return dp[cur];
        dp[cur]=1;
        int mx=0;
        for(auto c:adj[cur]){
            if(g[c]>g[cur]) mx=max(mx,self(self,c));
        } 
        dp[cur]+=mx;
        return dp[cur];
    };
    for(int i=0;i<n;i++){
        if(!dp[i]) dfs(dfs,i);
    }
    int ans=*max_element(dp.begin(),dp.end());
    cout<<ans<<"\n";
}       
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int T=1;
    // cin>>T;
    while(T--){
        solve();
    }

    return 0; 
}   
/* 

*/  