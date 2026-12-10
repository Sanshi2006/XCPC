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
    int m=(1<<n)-1;
    std::vector<int>res;
    std::vector<int>vis(m+1,0);
    for(int i=n;i>=1;i--){
        for(int j=0;j<=m;j++){
            if(vis[j]){
                continue;
            }
            int cnt=0;
            for(int k=0;k<i;k++){
                if(j>>k&1){
                    cnt++;
                }
            }
            if(cnt==i){
                vis[j]=1;
                res.push_back(j);
            }
        }
    }
    for(int i=0;i<=m;i+=2){
        res.push_back(i);
    }
    for(auto c:res){
        std::cout<<c<<" ";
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