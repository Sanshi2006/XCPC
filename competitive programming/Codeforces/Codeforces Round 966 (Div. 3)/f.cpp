#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n,k;
    cin>>n>>k;
    vector<pii>g(n);
    for(int i=0;i<n;i++) cin>>g[i].first>>g[i].second;
    vector dp(n+1,vector<int>(k+1,inf));//dp[i][j]:前i-1个矩形获得j分的最小操作数
    dp[0][0]=0;
    for(int i=0;i<n;i++){
        auto [x,y]=g[i];
        int cur=0;
        int mx=x+y;
        for(int j=0;j<=mx;j++){
            for(int v=0;v+j<=k;v++){
                dp[i+1][j+v]=min(dp[i+1][j+v],dp[i][v]+cur);
            }
            if(x>=y){
                cur+=y;
                x--;
            }else{
                cur+=x;
                y--;
            }
        }
    }
    cout<<(dp[n][k]==inf?-1:dp[n][k])<<"\n";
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