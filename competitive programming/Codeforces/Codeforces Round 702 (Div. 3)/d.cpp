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
    vector<int>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    vector<vector<int>>adj(n);
    auto build=[&](this auto&self,int l,int r) -> int {
        if(l+1==r) return l;
        else if(l>=r) return -1;
        int inx=max_element(g.begin()+l,g.begin()+r)-g.begin();
        adj[inx].push_back(self(l,inx));
        adj[inx].push_back(self(inx+1,r));
        return inx;
    };
    int root=build(0,n);
    vector<int>ans(n);
    auto dfs=[&](this auto&self,int cur,int h) -> void {
        ans[cur]=h;
        for(auto c:adj[cur]){
            if(c!=-1) self(c,h+1);
        }
    };
    dfs(root,0);
    for(int i=0;i<n;i++) cout<<ans[i]<<" \n"[i==n-1];
}       
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int T=1;
    cin>>T;
    while(T--){
        solve();
    }

    return 0; 
}   
/* 

*/  