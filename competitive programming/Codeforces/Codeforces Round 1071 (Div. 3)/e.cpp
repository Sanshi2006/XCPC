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
    ll x,y;
    std::cin>>n>>x>>y;
    std::string s;
    std::cin>>s;
    std::vector<int>p(n);
    ll sum=0;
    for(int i=0;i<n;i++){
        std::cin>>p[i];
        sum+=p[i];
    }
    if(x+y<sum){
        std::cout<<"NO\n";
        return;
    }
    if(s==std::string(n,'0')||s==std::string(n,'1')){
        if(s.front()=='1'){
            std::swap(x,y);
        }
        ll cur=0;
        for(int i=0;i<n;i++){
            cur+=p[i]/2+1;
        }
        if( x < cur || x - y < n){
            std::cout<<"NO\n";
        }else{
            std::cout<<"YES\n";
        }
        return;
    }

    ll curx=0,cury=0;
    for(int i=0;i<n;i++){
        if(s[i]=='0'){
            curx+=p[i]/2+1;
        }else{
            cury+=p[i]/2+1;
        }
    }
    // std::cerr<<curx<<" "<<cury<<std::endl;
    if(x>=curx&&y>=cury){
        std::cout<<"YES\n";
    }else{
        std::cout<<"NO\n";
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