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
    std::vector<int>a(n);
    for(int i=0;i<n;i++){
        std::cin>>a[i];
    }
    std::vector<int>vis(n);
    std::priority_queue<pii,std::vector<pii>,std::greater<>>que;
    for(int i=0;i<n;i++){
        que.push({a[i],i});
    }
    ll ans=0;
    while(!que.empty()){
        auto [x,y]=que.top();
        que.pop();
        if(vis[y]){
            continue;
        }
        vis[y]=1;
        if(y+1<n&&!vis[y+1]&&a[y+1]-a[y]>1){
            ans+=a[y+1]-a[y]-1;
            a[y+1]=a[y]+1;
            que.push({a[y+1],y+1});
        }
        if(y-1>=0&&!vis[y-1]&&a[y-1]-a[y]>1){
            ans+=a[y-1]-a[y]-1;
            a[y-1]=a[y]+1;
            que.push({a[y-1],y-1});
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
    std::cin>>T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  