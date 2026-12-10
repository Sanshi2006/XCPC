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
    ll l,r;
    std::cin>>l>>r;
    std::vector<int>a,b;
    ll tmp=l;
    while(tmp){
        a.push_back(tmp%10);
        tmp/=10;
    }
    tmp=r;
    while(tmp){
        b.push_back(tmp%10);
        tmp/=10;
    }
    while(a.size()<b.size()){
        a.push_back(0);
    }
    int n=a.size();
    auto get=[&](ll x){
        ll res=0;
        while(x){
            res=res*10+x%10;
            x/=10;
        }
        return res;
    };
    ll ans=get(r);
    ll cur=r;
    ll x=1;
    for(int i=0;i<n&&cur>l;i++,x*=10){
        tmp=cur/x%10;
        if(tmp==9){
            continue;
        }
        tmp++;
        if(cur-tmp*x>=l){
            cur-=tmp*x;
        }
        ans=std::max(ans,get(cur));
    }   
    ans=std::max(ans,get(cur));
    std::cout<<ans<<'\n';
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