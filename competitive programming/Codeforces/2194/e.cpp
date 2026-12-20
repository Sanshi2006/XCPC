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
    int n,m;
    std::cin>>n>>m;
    std::vector a(n,std::vector<int>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            std::cin>>a[i][j];
        }
    }
    std::vector<std::vector<std::vector<ll>>>dp(n,std::vector<std::vector<ll>>(m,std::vector<ll>(2,INF)));
    dp[0][0][0]=a[0][0],dp[0][0][1]=-a[0][0];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(j){
                dp[i][j][0]=std::min(dp[i][j][0],dp[i][j-1][0]+a[i][j]);
                dp[i][j][1]=std::min({dp[i][j][1],dp[i][j-1][1]+a[i][j],dp[i][j-1][0]-a[i][j]});
            }
            if(i){
                dp[i][j][0]=std::min(dp[i][j][0],dp[i-1][j][0]+a[i][j]);
                dp[i][j][1]=std::min({dp[i][j][1],dp[i-1][j][1]+a[i][j],dp[i-1][j][0]-a[i][j]});
            }
        }
    }
    std::cout<<dp[n-1][m-1][1]<<"\n";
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