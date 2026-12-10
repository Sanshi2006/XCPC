#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int,int>;
using pll=std::pair<ll,ll>;
using pli=std::pair<ll,int>;
using pil=std::pair<int,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

constexpr int mod=1e9+7;
ll ksm(ll a,ll b){
    ll res=1;
    a%=mod;
    while(b){
        if(b&1){
            res=res*a%mod;
        }
        b>>=1;
        a=a*a%mod;
    }
    return res;
}
void solve(){
    int n;
    std::cin>>n;
    std::map<ll,int>cnt;
    ll tot=0;
    for(int i=0;i<n;i++){
        int c,w;
        std::cin>>c>>w;
        cnt[w]+=c;
        tot+=c;
    }
    ll ans=0;
    ll pre=0;
    for(auto&[x,y]:cnt){
        if(tot==1){
            break;
        }
        if(pre){
            y--;
            cnt[x+pre]++;
            ans=(ans+x+pre)%mod;
            pre=0;
            tot--;
        }
        // std::cerr<<x<<" "<<y<<std::endl;

        if(y>=2){
            cnt[2*x]+=y/2;
            ans=(ans+2LL*x%mod*y%mod*ksm(2,mod-2)%mod)%mod;
            tot-=y/2;
        }

        if(y&1){
            pre=x;
        }
    }
    std::cout<<ans<<"\n";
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