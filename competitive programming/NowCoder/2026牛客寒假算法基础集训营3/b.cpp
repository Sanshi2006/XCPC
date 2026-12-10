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
    for(int i=0;i<n;i++){
        std::cin>>a[i];
    }
    std::map<int,int>f;
    for(int i=0;i<std::min(1000,n);i++){
        int x=a[i];
        for(int j=2;j*j<=x;j++){
            if(x%j){
                continue;
            }
            if(f[j]){
                std::cout<<f[j]<<" "<<a[i]<<"\n";
                return;
            }
            f[j]=a[i];
            while(x%j==0){
                x/=j;
            }
        }
        if(x>1){
            if(f[x]){
                std::cout<<f[x]<<" "<<a[i]<<"\n";
                return;
            }
            f[x]=a[i];
        }
    }
    std::cout<<"-1\n";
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