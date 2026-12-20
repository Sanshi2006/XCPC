#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int,int>;
using pll=std::pair<ll,ll>;
using pli=std::pair<ll,int>;
using pil=std::pair<int,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

constexpr int dx[]={1,-1,0,0};
constexpr int dy[]={0,0,1,-1};
void solve(){
    int n,m;
    std::cin>>n>>m;
    std::vector<std::string>s(n);
    for(int i=0;i<n;i++){
        std::cin>>s[i];
    }
    std::map<char,std::vector<pii>>p;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(islower(s[i][j])){
                p[s[i][j]].push_back({i,j});
            }
        }
    }
    std::vector dp(n,std::vector<int>(m,inf));
    std::vector<int>f(26,inf);
    dp[0][0]=0;
    auto bfs=[&](){
        std::queue<pii>que;
        que.push({0,0});
        while(!que.empty()){
            auto [x,y]=que.front();
            que.pop();
            for(int i=0;i<4;i++){
                int r=x+dx[i],c=y+dy[i];
                if(r>=0&&r<n&&c>=0&&c<m){
                    if(s[r][c]!='#'&&dp[r][c]>dp[x][y]+1){
                        dp[r][c]=dp[x][y]+1;
                        que.push({r,c});
                    }
                }
            }
            if(islower(s[x][y])){
                if(f[s[x][y]-'a']>dp[x][y]){
                    f[s[x][y]-'a']=dp[x][y];
                    for(auto [i,j]:p[s[x][y]]){
                        if(dp[i][j]>f[s[x][y]-'a']+1){
                            dp[i][j]=f[s[x][y]-'a']+1;
                            que.push({i,j});
                        }
                    }
                }
            }
        }
    };
    bfs();
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<m;j++){
    //         std::cout<<(dp[i][j]==inf?-1:dp[i][j])<<" \n"[j==m-1];
    //     }
    // }
    // for(int i=0;i<26;i++){
    //     std::cout<<(f[i]==inf?-1:f[i])<<" \n"[i==25];
    // }
    if(dp[n-1][m-1]==inf){
        dp[n-1][m-1]=-1;
    }
    std::cout<<dp[n-1][m-1]<<"\n";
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