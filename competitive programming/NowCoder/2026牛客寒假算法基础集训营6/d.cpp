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
    int x,y,t;
    dat():x(0),y(0),t(0){};
    dat(int x,int y,int t):x(x),y(y),t(t){};
    bool operator>(const dat&v)const{
        return t>v.t;
    }
};
constexpr int dx[]={-1,1,0,0};
constexpr int dy[]={0,0,-1,1};
void solve(){
    int n,m,aa,bb;
    std::cin>>n>>m>>aa>>bb;
    std::vector a(n,std::vector<int>(m));
    std::vector vis(n,std::vector<int>(m,inf));
    std::priority_queue<dat,std::vector<dat>,std::greater<>>que;
    for(int i=0;i<aa;i++){
        int x,y;
        std::cin>>x>>y;
        x--,y--;
        vis[x][y]=0;
        que.push(dat(x,y,0));
    }
    for(int i=0;i<bb;i++){
        int x,y,t;
        std::cin>>x>>y>>t;
        x--,y--,t;
        a[x][y]=t;
    }
    int ans=0;
    while(!que.empty()){
        auto [x,y,t]=que.top();
        que.pop();
        // std::cerr<<x<<" "<<y<<" "<<t<<std::endl;
        ans=std::max(ans,t);
        for(int i=0;i<4;i++){
            int r=x+dx[i],c=y+dy[i];
            if(r>=0&&r<n&&c>=0&&c<m){
                if(a[r][c]){
                    if(vis[r][c]==inf){
                        vis[r][c]=std::max(a[r][c],t+1);
                        que.push({r,c,vis[r][c]});
                    }else{
                        if(t+1>=a[r][c]&&t+1<vis[r][c]){
                            vis[r][c]=t+1;
                            que.push({r,c,vis[r][c]});
                        }
                    }
                }else{
                    if(t+1<vis[r][c]){
                        vis[r][c]=t+1;
                        que.push({r,c,vis[r][c]});
                    }
                }
            }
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