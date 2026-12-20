#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int,int>;
using pll=std::pair<ll,ll>;
using pli=std::pair<ll,int>;
using pil=std::pair<int,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

constexpr int N=3e5+50;
std::vector<std::vector<int>>d(N);
void init(){
    for(int i=N-1;i>1;i--){
        for(int j=i;j<N;j+=i){
            d[j].push_back(i);
        }
    }
    d[1].push_back(1);
}
void solve(){
    int n;
    std::cin>>n;
    std::vector<int>dp(n+1,inf);
    for(int i=0;i<n;i++){
        int x;
        std::cin>>x;
        dp[x]=1;
    }
    for(int i=1;i<=n;i++){
        for(auto c:d[i]){
            if(dp[c]!=inf&&dp[i/c]!=inf){
                if(c==i){
                    dp[i]=std::min(dp[i],1);
                }else{
                    dp[i]=std::min(dp[i],dp[c]+dp[i/c]);
                }
            }
        }
        std::cout<<(dp[i]!=inf?dp[i]:-1)<<" \n"[i==n];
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
    std::cin>>T;
    init();
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  