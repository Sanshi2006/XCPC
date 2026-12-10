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
    std::string s;
    std::cin>>n>>s;
    int cnt=std::count(s.begin(),s.end(),'1');
    if(cnt==0){
        if(n==1){
            std::cout<<1<<"\n";
            return;
        }
        int ans=1;
        n-=2;
        ans+=n/3;
        n%=3;
        if(n==2){
            ans++;
        }
        std::cout<<ans<<'\n';
        return;
    }
    int ans=cnt;
    std::vector<int>a;
    for(int i=0;i<n;i++){
        if(s[i]=='1'){
            a.push_back(i);
        }
    }
    // std::cerr<<ans<<std::endl;
    int len=a.front();
    if(len>=2){
        ans+=len/3;
        len%=3;
        if(len==2){
            ans++;
        }
    }
    // std::cerr<<ans<<std::endl;
    len=n-1-a.back();
    if(len>=2){
        ans+=len/3;
        len%=3;
        if(len==2){
            ans++;
        }
    }
    // std::cerr<<ans<<std::endl;
    for(int i=1;i<a.size();i++){
        int len=std::max(0,a[i]-a[i-1]-2);
        if(len<2){
            continue;
        }
        ans+=len/3;
        len%=3;
        if(len==2){
            ans++;
        }
        // std::cerr<<ans<<std::endl;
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