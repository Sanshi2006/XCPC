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
    if(a.front()==-1&&a.back()==-1){
        std::cout<<0<<"\n";
        for(int i=0;i<n;i++){
            if(a[i]==-1) std::cout<<0<<" \n"[i==n-1];
            else std::cout<<a[i]<<" \n"[i==n-1];
        }
    }else if(a.front()==-1){
        std::cout<<0<<"\n";
        std::cout<<a.back()<<" ";
        for(int i=1;i<n;i++){
            if(a[i]==-1) std::cout<<0<<" \n"[i==n-1];
            else std::cout<<a[i]<<" \n"[i==n-1];
        }
    }else if(a.back()==-1){
        std::cout<<0<<"\n";
        for(int i=0;i<n-1;i++) {
            if(a[i]==-1) std::cout<<0<<" ";
            else std::cout<<a[i]<<" ";
        }
        std::cout<<a.front()<<"\n";
    }else{
        std::cout<<std::abs(a.front()-a.back())<<"\n";
        for(int i=0;i<n;i++){
            if(a[i]==-1) a[i]=0;
            std::cout<<a[i]<<" \n"[i==n-1];
        }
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