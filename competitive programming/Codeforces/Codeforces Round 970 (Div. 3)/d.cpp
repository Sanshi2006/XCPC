#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n;
    cin>>n;
    vector<int>g(n+1);
    for(int i=1;i<=n;i++) cin>>g[i];
    vector<int>s(n+1,0);
    for(int i=1;i<=n;i++){
        char c;
        cin>>c;
        s[i]=c=='1'?0:1;
    }
    map<int,int>mp1,mp2;
    int id=0;
    vector<int>vis(n+1,0);
    auto dfs=[&](auto&&self,int u,int sum) -> void {
        if(vis[u]==2){
            mp1[id]=sum;
            return;
        }
        sum+=s[u];
        mp2[u]=id;
        vis[u]=2;
        self(self,g[u],sum);
        vis[u]=1;
        sum-=s[u];
    };
    for(int i=1;i<=n;i++){
        if(!vis[i]){
            id++;
            dfs(dfs,i,0);
        }
    }
    for(int i=1;i<=n;i++){
        cout<<mp1[mp2[i]]<<" \n"[i==n];
    }
}           
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int t=1;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  