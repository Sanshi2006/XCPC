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
    ll n,a,b;
    std::cin>>n>>a>>b;
    //2 8 7
    ll ans=0;
    ll t=n;
    ll cnt=std::max(0LL,n/56-1);
    ans+=std::max({cnt*28*b,cnt*7*(a+b),cnt*8*a});
    t=t-cnt*56;
    std::vector dp(t+1,std::vector<ll>(3,0));
    ll max=0;
    if(t&&8*a>=std::max(28*b,7*(a+b))&&cnt){
        dp[1][1]=b;
        max=b;
    }
    for(int i=2;i<=t;i++){
        dp[i][1]=std::max({dp[i-2][0],dp[i-2][1],dp[i-2][2],dp[i-1][0]})+b;
        if(i>=7){
            dp[i][0]=std::max({dp[i-7][0],dp[i-7][1],dp[i-7][2]})+a;
        }
        if(i>=8){
            dp[i][2]=std::max({dp[i-8][0],dp[i-8][1],dp[i-8][2]})+a+b;
            dp[i][2]=std::max(dp[i][2],dp[i-1][0]+b);
        }
        max=std::max({max,dp[i][0],dp[i][1],dp[i][2]});
    }
    std::cout<<ans+max<<"\n";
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