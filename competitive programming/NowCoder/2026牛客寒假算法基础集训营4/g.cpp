#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int,int>;
using pll=std::pair<ll,ll>;
using pli=std::pair<ll,int>;
using pil=std::pair<int,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

ll f(ll x){
    ll res=1;
    if(!x){
        return x;
    }
    while(x){
        res*=x%10;
        x/=10;
    }
    return res;
}
void c(ll x){
    int cnt=0;
    while(x!=f(x)){
        cnt++;
        x=f(x);
    }
    std::cout<<cnt<<"\n";
}
std::mt19937_64 rg(std::random_device{}());
int rd(int l,int r){
    return l+rg()%(r-l+1);
}
ll rdl(ll l,ll r){
    return l+rg()%(r-l+1);
}
void solve(){
    std::cout<<998888887777772<<" "<<99999999998777772<<"\n";
    // c(998888887777772);
    // c(99999999998777772);
    //2 3 7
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