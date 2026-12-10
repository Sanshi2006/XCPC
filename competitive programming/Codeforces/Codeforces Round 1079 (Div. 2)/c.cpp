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
    //x-t/y-t=2/3
    //3x-3t=2y-2t
    //t=3x-2y
    ll a,b;
    std::cin>>a>>b;
    ll tmp=3*a-2*b;
    // std::cerr<<tmp<<std::endl;
    if(tmp<0||a-tmp<=0||b-tmp<=1){
        std::cout<<"Alice\n";
    }else{
        std::cout<<"Bob\n";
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