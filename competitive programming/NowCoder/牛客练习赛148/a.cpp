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
    std::vector<int>a(n),b(n);
    for(int i=0;i<n;i++){
        std::cin>>a[i];
        b[i]=a[i];
    }
    std::sort(b.begin(),b.end());
    bool ok=true;
    for(int i=0;i<n;i++){
        ll t=1LL*a[i]*b[i];
        ll x=std::sqrt(t);
        if(x*x!=t){
            ok=false;
            break;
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
//     std::cin>>T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  