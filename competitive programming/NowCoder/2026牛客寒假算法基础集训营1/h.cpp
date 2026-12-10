#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int,int>;
using pll=std::pair<ll,ll>;
using pli=std::pair<ll,int>;
using pil=std::pair<int,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

constexpr int mod=998244353;
void solve(){
    int n;
    std::cin>>n;
    std::vector<ll>a(n);
    for(int i=0;i<n;i++){
        std::cin>>a[i];
    }
    std::vector<int>d(31,0);
    auto check=[&](){
        for(int i=0;i<31;i++){
            if(d[i]>1){
                return false;
            }
        }
        return true;
    };
    auto add=[&](int x){
        for(int i=0;i<31;i++){
            if(a[x]>>i&1){
                d[i]++;
            }
        }
    };
    auto del=[&](int x){
        for(int i=0;i<31;i++){
            if(a[x]>>i&1){
                d[i]--;
            }
        }
    };
    std::vector<ll>dp(n+2),pre(n+2);
    dp[0]=pre[0]=1;
    for(int i=0,j=0;i<n;i++){
        add(i);
        while(!check()){
            del(j++);
        }
        // std::cout<<i<<" "<<j<<"\n";
        dp[i+1]=(pre[i]+mod-(j?pre[j-1]:0))%mod;
        pre[i+1]=(pre[i]+dp[i+1])%mod;
    }
    // for(int i=0;i<=n;i++){
    //     std::cout<<pre[i]<<" \n"[i==n];
    // }
    // for(int i=0;i<=n;i++){
    //     std::cout<<dp[i]<<" \n"[i==n];
    // }
    std::cout<<dp[n]<<"\n";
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