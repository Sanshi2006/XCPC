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
    int n,t;
    std::cin>>n>>t;
    std::vector<int>a(n);
    for(int i=0;i<n;i++){
        std::cin>>a[i];
    }
    int ans=0;
    int cur=0;
    for(int i=0;i<n;){
        int inx=std::lower_bound(a.begin()+i,a.end(),cur)-a.begin();
        if(inx>=n){
            break;
        }
        ans+=a[inx]-cur;
        cur=a[inx]+100;
        i=inx+1;
    }
    ans+=std::max(0,t-cur);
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