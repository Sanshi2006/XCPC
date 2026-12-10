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
    int n=3;
    std::vector a(n,std::vector<int>(n));
    std::vector<int>cnt(10,0);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            std::cin>>a[i][j];
            cnt[a[i][j]]++;
        }
    }
    for(int i=1;i<=9;i++){
        if(!cnt[i]){
            std::cout<<"No\n";
            return;
        }
    }
    int sum=a[0][0]+a[0][1]+a[0][2];
    for(int i=0;i<n;i++){
        int t=0;
        for(int j=0;j<n;j++){
            t+=a[i][j];
        }
        if(t!=sum){
            std::cout<<"No\n";
            return;
        }
    }
    for(int i=0;i<n;i++){
        int t=0;
        for(int j=0;j<n;j++){
            t+=a[j][i];
        }
        if(t!=sum){
            std::cout<<"No\n";
            return;
        }
    }
    if(a[0][0]+a[1][1]+a[2][2]!=sum||a[0][2]+a[1][1]+a[2][0]!=sum){
        std::cout<<"No\n";
        return;
    }
    std::cout<<"Yes\n";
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