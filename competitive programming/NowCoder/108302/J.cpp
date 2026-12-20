#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

constexpr int dx[4]={1,0,-1,0};
constexpr int dy[4]={0,1,0,-1};
void solve(){
    int n,m;
    cin>>n>>m;
    vector g(n,vector<int>(m));
    queue<pii>que;
    vector dis(n,vector<int>(m,inf));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>g[i][j];
            if(g[i][j]){
                dis[i][j]=0;
                que.push({i,j});
            }
        }
    }
    while(!que.empty()){
        auto [x,y]=que.front();
        que.pop();
        for(int i=0;i<4;i++){
            int row=x+dx[i],col=y+dy[i];
            if(row>=0&&row<n&&col>=0&&col<m&&!g[row][col]){
                if(dis[row][col]==inf){
                    dis[row][col]=dis[x][y]+1;
                    que.push({row,col});
                }
            }
        }
    }
    auto check=[&](int mid){
        bool flg=true;
        int a=-inf,b=inf,c=-inf,d=inf;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(dis[i][j]>mid){
                    flg=false;
                    a=max(a,i+j-mid);
                    b=min(b,i+j+mid);
                    c=max(c,i-j-mid);
                    d=min(d,i-j+mid);
                }
            }
        }
        if(flg) return true;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!g[i][j]){
                    if(i+j>=a&&i+j<=b&&i-j>=c&&i-j<=d){
                        return true;
                    }
                }
            }
        }
        return false;
    };
    int l=0,r=m+n;
    int ans=r;
    while(l<=r){
        int mid=l+r>>1;
        if(check(mid)){
            ans=mid;
            r=mid-1;
        }
        else l=mid+1;
    }
    cout<<ans<<"\n";
}   
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int t=1;
    // cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  