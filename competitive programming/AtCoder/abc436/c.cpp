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
    int n,m;
    std::cin>>n>>m;
    int ans=0;
    std::map<pii,int>mp;
    for(int i=0;i<m;i++){
        int r,c;
        std::cin>>r>>c;
        if(!mp[{r,c}]&&!mp[{r+1,c}]&&!mp[{r,c+1}]&&!mp[{r+1,c+1}]){
            ans++;
            mp[{r,c}]++;
            mp[{r+1,c}]++;
            mp[{r,c+1}]++;
            mp[{r+1,c+1}]++;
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