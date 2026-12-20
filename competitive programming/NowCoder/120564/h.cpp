#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int,int>;
using pll=std::pair<ll,ll>;
using pli=std::pair<ll,int>;
using pil=std::pair<int,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

constexpr int dx[]={1,1,1,0,0,-1,-1,-1,0,0,2,-2};
constexpr int dy[]={-1,0,1,1,-1,-1,0,1,-2,2,0,0};
void solve(){
    int n,m,q;
    std::cin>>n>>m>>q;
    std::vector<std::vector<int>>a(n+10,std::vector<int>(m+10,0));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            std::cin>>a[i][j];
        }
    }
    std::vector<std::vector<ll>>pre(n+10,std::vector<ll>(m+10,0));
    ll mx=0,r,c;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            pre[i][j]=a[i][j];
            for(int k=0;k<12;k++){
                int row=i+dx[k],col=j+dy[k];
                if(row>0&&row<=n&&col>0&&col<=m){
                    pre[i][j]+=a[row][col];
                }
            }
            if(pre[i][j]>mx){
                mx=pre[i][j];
                r=i,c=j;
            }
        }
    }
    while(q--){
        int x,y,z;
        std::cin>>x>>y>>z;
        pre[x][y]+=z;
        if(pre[x][y]>mx){
            mx=pre[x][y];
            r=x,c=y;
        }
        for(int k=0;k<12;k++){
            int row=x+dx[k],col=y+dy[k];
            if(row>0&&row<=n&&col>0&&col<=m){
                pre[row][col]+=z;
                if(pre[row][col]>mx){
                    mx=pre[row][col];
                    r=row,c=col;
                }
            }
        }
        std::cout<<r<<" "<<c<<"\n";
        // std::cerr<<mx<<std::endl;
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
    // std::cin>>T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  