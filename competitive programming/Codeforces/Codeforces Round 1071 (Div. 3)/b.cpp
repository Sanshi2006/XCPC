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
    std::vector<int>a(n);
    int ans=0;
    for(int i=0;i<n;i++){
        std::cin>>a[i];
        if(i){
            ans+=std::abs(a[i]-a[i-1]);
        }
    }
    int max=std::max(std::abs(a[1]-a[0]),std::abs(a[n-1]-a[n-2]));
    for(int i=1;i<n-1;i++){
        max=std::max(max,std::abs(a[i+1]-a[i])+std::abs(a[i]-a[i-1])-std::abs(a[i+1]-a[i-1]));
    }
    std::cout<<ans-max<<"\n";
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