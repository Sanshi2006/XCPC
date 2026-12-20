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
    ll A,B,m;
    std::cin>>A>>B>>m;
    auto ksm=[&](ll a,ll b){
        ll res=1;
        a%=m;
        while(b){
            if(b&1) res=res*a%m;
            a=a*a%m;
            b>>=1;
        }
        return res;
    };
    std::vector g(m,std::vector<int>(2,0));
    for(int i=0;i<m;i++){
        g[ksm(i,A)][0]++;
        g[ksm(i,B)][1]++;
    }
    ll ans=0;
    for(int i=0;i<m;i++){
        ans+=1LL*g[i][0]*g[i][1];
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