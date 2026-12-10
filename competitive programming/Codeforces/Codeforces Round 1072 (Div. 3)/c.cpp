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
    int n,k;
    std::cin>>n>>k;
    int ans=-1;
    bool ok=false;
    for(int i=0;i<32;i++){
        if((n>>i)==k){
            ans=i;
            break;
        }
        if(ok){
            if((n>>i)+1==k){
                ans=i;
                break;
            }
        }
        ok|=((n>>i)%2);
    }
    std::cout<<ans<<'\n';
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