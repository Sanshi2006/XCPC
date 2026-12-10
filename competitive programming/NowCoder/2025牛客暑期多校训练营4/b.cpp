#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

int dir[][2]={0,1,-1,0,1,0};
void solve(){
    int n,m,k;
    cin>>n>>m>>k;
    vector<string>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    vector vis(n,vector<int>(m,0));
    vis[0][0]=1;
    auto dfs=[&](auto&&self,int r,int c) -> void {
        if(r==0&&c==m-1) return;
        for(int i=0;i<3;i++){
            int row=r+dir[i][0],col=c+dir[i][1];
            if(row>=0&&row<n&&col<m&&g[row][col]=='0'&&!vis[row][col]){
                vis[row][col]=1;
                self(self,row,col);
            }
        }
    };
    dfs(dfs,0,0);
    vector dp(n,vector<int>(m,-1));
    for(int j=m-1;j>=0;j--){
        for(int i=0;i<n;i++){
            if(g[i][j]=='0') dp[i][j]=j;
            if(j<m-1&&g[i][j]=='0') dp[i][j]=max(dp[i][j],dp[i][j+1]);
        }
        for(int i=1;i<n;i++){
            if(g[i][j]=='0') dp[i][j]=max(dp[i][j],dp[i-1][j]);
        }
        for(int i=n-2;i>=0;i--){
            if(g[i][j]=='0') dp[i][j]=max(dp[i+1][j],dp[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(vis[i][j]&&dp[i][j]-j+1>=k&&dp[i][j]!=m-1){
                cout<<"Yes\n";
                return;
            }
        }
    }
    cout<<"No\n";
}   
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int t=1;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  