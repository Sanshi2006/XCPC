#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int,int>;
using pll=std::pair<ll,ll>;
using pli=std::pair<ll,int>;
using pil=std::pair<int,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

constexpr int dx[]={1,1,1};
constexpr int dy[]={1,0,-1};
void solve(){
    int n,c;
    std::cin>>n>>c;
    c--;
    std::vector a(n,std::vector<char>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            std::cin>>a[i][j];
        }
    }
    std::vector dp(n,std::vector<int>(n,0));
    std::vector<int>cnt(n,0);
    for(int i=0;i<n;i++){
        if(a[n-1][i]=='#'){
            cnt[i]++;
        }
    }
    dp[n-1][c]=1;
    for(int i=n-2;i>=0;i--){
        for(int j=0;j<n;j++){
            if(a[i][j]=='#'&&cnt[j]){
                continue;
            }
            for(int k=0;k<3;k++){
                int row=i+dx[k];
                int col=j+dy[k];
                if(row>=0&&row<n&&col>=0&&col<n){
                    dp[i][j]|=dp[row][col];
                }
            }
        }
        for(int j=0;j<n;j++){
            if(!dp[i][j]&&a[i][j]=='#'){
                cnt[j]++;
            }
        }
    }
    for(int i=0;i<n;i++){
        std::cout<<dp[0][i];
    }
    std::cout<<"\n";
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