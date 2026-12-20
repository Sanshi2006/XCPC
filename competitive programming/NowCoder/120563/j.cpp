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
    ll n,q;
    std::cin>>n>>q;
    int mx=std::__lg(n)+1;
    ll lst=n-(1LL<<(mx-1))+1;
    while(q--){
        ll x;
        std::cin>>x;
        int t=std::__lg(x)+1;
        if(t<mx){
            std::cout<<(1LL<<(t-1))<<"\n";
        }else{
            std::cout<<lst<<"\n";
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
    std::cin>>T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  