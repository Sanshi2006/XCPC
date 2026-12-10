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
    std::cin>>n;
    int a,b,c,d;
    std::cin>>a>>b>>c>>d;
    std::vector<ll>x(n),y(n);
    for(int i=0;i<n;i++){
        std::cin>>x[i];
    }
    for(int i=0;i<n;i++){
        std::cin>>y[i];
    }
    x.push_back(c),y.push_back(d);
    n++;
    std::vector<int>p(n);
    std::iota(p.begin(),p.end(),0);
    std::sort(p.begin(),p.end(),[&](const int &xx,const int&yy){
        if(x[xx]==x[yy]){
            return y[xx]<y[yy];
        }else{
            return x[xx]<x[yy];
        }
    });
    // for(int i=0;i<n;i++){
    //     std::cerr<<p[i]<<" ";
    // }
    // std::cerr<<std::endl;
    ll ans=0;
    ll row=a,col=b;
    int i=0;
    std::vector dp(n+1,std::vector<ll>(2,INF));
    std::vector pos(n+1,std::vector<int>(2));
    dp[0][0]=0,dp[0][1]=0;
    int cur=1;
    pos[0][0]=pos[0][1]=b;
    while(i<n){
        ans+=x[p[i]]-row;
        row=x[p[i]];
        std::vector<ll>tmp;
        while(i<n&&x[p[i]]==row){
            tmp.push_back(y[p[i]]);
            i++;
        }
        int m=tmp.size();
        pos[cur][0]=tmp[0],pos[cur][1]=tmp.back();
        if(pos[cur-1][1]<=tmp[0]){
            dp[cur][1]=std::min(dp[cur][1],dp[cur-1][1]+tmp.back()-pos[cur-1][1]);
            dp[cur][0]=std::min(dp[cur][0],dp[cur-1][1]+tmp.back()-pos[cur-1][1]+tmp.back()-tmp.front());
        }else{
            dp[cur][1]=std::min(dp[cur][1],dp[cur-1][1]+std::abs(pos[cur-1][1]-tmp.front())+tmp.back()-tmp.front());
            dp[cur][0]=std::min(dp[cur][0],dp[cur-1][1]+std::abs(pos[cur-1][1]-tmp.back())+tmp.back()-tmp.front());            
        }
        if(pos[cur-1][0]>=tmp.back()){
            dp[cur][0]=std::min(dp[cur][0],dp[cur-1][0]+pos[cur-1][0]-tmp.front());
            dp[cur][1]=std::min(dp[cur][1],dp[cur-1][0]+pos[cur-1][0]-tmp.front()+tmp.back()-tmp.front());
        }else{
            dp[cur][0]=std::min(dp[cur][0],dp[cur-1][0]+std::abs(tmp.back()-pos[cur-1][0])+tmp.back()-tmp.front());
            dp[cur][1]=std::min(dp[cur][1],dp[cur-1][0]+std::abs(pos[cur-1][0]-tmp.front())+tmp.back()-tmp.front());
        }
        cur++;
    }
    // for(int i=0;i<cur;i++){
    //     std::cout<<dp[i][0]<<" "<<dp[i][1]<<"\n";
    // }
    ans+=std::min(dp[cur-1][0],dp[cur-1][1]);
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
    std::cin>>T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  