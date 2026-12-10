#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int,int>;
using pll=std::pair<ll,ll>;
using pli=std::pair<ll,int>;
using pil=std::pair<int,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

struct dat{
    ll x,y;
    dat():x(0),y(0){};
    dat(ll x,ll y):x(x),y(y){};
    bool operator>(const dat&v)const{
        double z1=std::sqrt((double)(1LL*x*x+1LL*y*y));
        double z11=std::sqrt((double)(1LL*x*x+1LL*(y-1)*(y-1)));
        double z2=std::sqrt((double)(1LL*v.x*v.x+1LL*v.y*v.y));
        double z22=std::sqrt((double)(1LL*v.x*v.x+1LL*(v.y-1)*(v.y-1)));
        return z2-z22>z1-z11;
    }
};
void solve(){
    int n,w;
    std::cin>>n>>w;
    std::priority_queue<dat,std::vector<dat>,std::greater<>>que;
    for(int i=0;i<n;i++){
        int x,y;
        std::cin>>x>>y;
        que.push(dat(x,y));
    }
    double ans=0;
    while(w&&!que.empty()){
        auto [x,y]=que.top();
        // std::cout<<que.top().x<<" "<<que.top().y<<"\n";
        que.pop();
        y--;
        w--;
        if(!y){
            ans+=(double)x;
        }else{
            que.push({x,y});
        }
    }
    while(!que.empty()){
        auto [x,y]=que.top();
        que.pop();
        double t=std::sqrt((double)(1LL*x*x+1LL*y*y));
        ans+=t;
    }
    std::cout<<std::fixed<<std::setprecision(30)<<ans<<"\n";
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