#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int,int>;
using pll=std::pair<ll,ll>;
using pli=std::pair<ll,int>;
using pil=std::pair<int,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

constexpr int N=2e5+10;
constexpr int mod=998244353;
std::vector<ll>fac(N);
void init(){
    fac[0]=fac[1]=1;
    for(int i=2;i<N;i++){
        fac[i]=fac[i-1]*i%mod;
    }
}
void solve(){
    int n;
    std::cin>>n;
    std::vector<int>a(n),b(n);
    for(int i=0;i<n;i++){
        std::cin>>a[i];
    }
    for(int i=0;i<n;i++){
        std::cin>>b[i];
    }
    int min=*std::min_element(b.begin(),b.end());
    int cnt=0;
    for(int i=0;i<n;i++){
        if(a[i]<min){
            cnt++;
        }
    }
    int ans=fac[cnt]*fac[n-cnt]%mod;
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
    init();
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  