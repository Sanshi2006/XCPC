#include<bits/stdc++.h>

using namespace std;

using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

constexpr int mod=998244353;
void solve(){
    int n;
    cin>>n;
    vector<int>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    vector<vector<ll>>dp(n,vector<ll>(2,0));
    if(g[0]!=0) dp[0][1]=1;
    ll cnt1,cnt2;//cnt1以0结尾的串个数 cnt2以1结尾的串个数
    if(g[0]==-1) cnt2=cnt1=1;
    else if(g[0]==1) cnt1=0,cnt2=1;
    else cnt1=1,cnt2=0;
    for(int i=1;i<n;i++){
        if(g[i]==0){
            dp[i][0]=(dp[i-1][0]+dp[i-1][1])%mod;
            cnt1+=cnt2;
            cnt1%=mod;
            cnt2=0;
        }else if(g[i]==1){
            dp[i][1]=(dp[i-1][1]+dp[i-1][0]+cnt1)%mod;
            cnt2+=cnt1;
            cnt2%=mod;
            cnt1=0;
        }else{
            dp[i][0]=(dp[i-1][0]+dp[i-1][1])%mod;
            dp[i][1]=(dp[i-1][1]+dp[i-1][0]+cnt1)%mod;
            ll x=cnt1,y=cnt2;
            cnt1+=y,cnt2+=x;
            cnt1%=mod,cnt2%=mod;
        }
    }
    // for(int i=0;i<n;i++){
    //     cout<<dp[i][0]<<" "<<dp[i][1]<<"\n";
    // }
    ll ans=(dp[n-1][0]+dp[n-1][1])%mod;
    cout<<ans<<"\n";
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