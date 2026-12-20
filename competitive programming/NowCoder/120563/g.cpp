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
    std::vector<int>a(n),b(m);
    ll suma=0,sumb=0;
    for(int i=0;i<n;i++){
        std::cin>>a[i];
        suma+=a[i];
    }
    for(int i=0;i<m;i++){
        std::cin>>b[i];
        sumb+=b[i];
    }
    if(suma==sumb){
        std::cout<<"1\n";
        return;
    }else if(suma>sumb){
        std::sort(a.begin(),a.end(),std::greater<>());
        int i=0;
        for(i;i<n&&suma>sumb;i++){
            suma-=a[i];
        }
        std::cout<<i<<"\n";
    }else{
        std::sort(b.begin(),b.end(),std::greater<>());
        int i=0;
        for(i;i<m&&sumb>suma;i++){
            sumb-=b[i];
        }
        std::cout<<i<<"\n";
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
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  