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
    std::queue<pii>que;
    std::vector g(n,std::vector<int>(n,-1));
    g[0][(n-1)/2]=1;
    que.push({0,(n-1)/2});
    for(int i=0;i<n*n-1;i++){
        auto [x,y]=que.front();
        que.pop();
        if(g[(x-1+n)%n][(y+1)%n]==-1){
            g[(x-1+n)%n][(y+1)%n]=g[x][y]+1;
            que.push({(x-1+n)%n,(y+1)%n});
        }else {
            g[(x+1)%n][y]=g[x][y]+1;
            que.push({(x+1)%n,y});
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            std::cout<<g[i][j]<<" \n"[j==n-1];
        }
    }
}          
int main(){ 
    std::ios::sync_with_stdio(false);    
    std::cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int T=1;
    // std::cin>>T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  