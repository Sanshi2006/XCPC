#include<bits/stdc++.h>

using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int,int>;
using pll=std::pair<ll,ll>;
using pli=std::pair<ll,int>;
using pil=std::pair<int,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

constexpr int N=31;
int C[N][N];
void init(){
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            if(j>i){
                C[i][j]=0;
            }else if(j==0){
                C[i][j]=1;
            }else{
                C[i][j]=C[i-1][j]+C[i-1][j-1];
            }
        }
    }
}
void solve(){
    int n,k;
    std::cin>>n>>k;
    int m=std::__lg(n);
    int ans=0;
    for(int i=0;i<m;i++){
        for(int j=0;j<=i+1;j++){
            if(i+j>k){
                ans+=C[i][j-1];
            }
        }
    }
    if(m+1>k){
        ans++;
    }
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
    std::cin>>T;
    init();
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  