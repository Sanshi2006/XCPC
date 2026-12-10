#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int,int>;
using pll=std::pair<ll,ll>;
using pli=std::pair<ll,int>;
using pil=std::pair<int,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    int n;
    std::cin>>n;
    std::vector<std::vector<int>>adj(n);
    for(int i=1;i<n;i++){
        int u,v;
        std::cin>>u>>v;
        u--,v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    std::vector dp(n,std::vector<int>(3,0));
    auto dfs=[&](auto&&self,int f,int u) -> void {
        std::vector<int>son;
        for(auto c:adj[u]){
            if(c==f){
                continue;
            }
            self(self,u,c);
            son.push_back(c);
        }
        if(!son.empty()){
            dp[u][0]=1;
            for(auto c:son){
                std::vector<int>ndp(3,0);
                for(int i=0;i<3;i++){
                    if(!dp[u][i]){
                        continue;
                    }
                    for(int j=0;j<3;j++){
                        if(!dp[c][j]){
                            continue;
                        }
                        ndp[(i+j)%3]=1;
                    }
                }
                dp[u]=ndp;
            }
        }
        dp[u][1]=1;
    };
    dfs(dfs,-1,0);
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<3;j++){
    //         std::cout<<dp[i][j]<<" \n"[j==2];
    //     }
    // }
    std::cout<<(dp[0][0]?"YES\n":"NO\n");
}          

int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int T=1;
    std::cin>>T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  