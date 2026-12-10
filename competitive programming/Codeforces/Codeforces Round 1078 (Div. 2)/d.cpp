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
    std::vector a(n,std::vector<int>(m));   
    int sum=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            std::cin>>a[i][j];
            sum+=a[i][j];
        }
    }
    std::cout<<1LL*(sum/2)*((sum+1)/2)<<"\n";
    std::vector vis(n,std::vector<int>(m,0));
    int cur=0;
    for(int i=0;i<n&&cur<sum/2;i++){
        for(int j=m-1;j>=0&&cur<sum/2;j--){
            cur+=a[i][j];
            vis[i][j]=1;
        }
    }
    std::string ans;
    int r=0,c=0;
    while(r<n&&vis[r][0]){
        ans+="D";
        r++;
    }
    while(r<n&&c<m&&!vis[r][c]){
        ans+="R";
        c++;
    }
    ans+="D";
    r++;
    while(c<m){
        ans+='R';
        c++;
    }
    while(r<n){
        ans+='D';
        r++;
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
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  