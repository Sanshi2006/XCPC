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
    std::vector<int>b(n);
    std::vector<int>pos(n+1,0);
    for(int i=0;i<n;i++){
        int x;
        std::cin>>x;
        pos[x]=i;
    }
    bool ok=true;
    for(int i=0;i<n;i++){
        std::cin>>b[i];
        if(i&&pos[b[i]]<pos[b[i-1]]){
            ok=false;
        }
    }
    std::cout<<(ok?"YES\n":"NO\n");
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