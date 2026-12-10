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
void solve(){
    int n;
    std::cin>>n;
    std::vector<int>d(N,0);
    for(int i=0;i<n;i++){
        int x;
        std::cin>>x;
        d[1]++;
        d[x+1]--;
    }
    for(int i=1,sum=0;i<N;i++){
        sum+=d[i];
        d[i]=sum;
    }
    std::vector<int>res;
    for(int i=1,jin=0;i<N;i++){
        d[i]+=jin;
        jin=0;
        res.push_back(d[i]%10);
        if(d[i]>=10){
            jin=d[i]/10;
        }
    }
    while(!res.empty()&&res.back()==0){
        res.pop_back();
    }
    std::reverse(res.begin(),res.end());
    for(auto c:res){
        std::cout<<c;
    }
    std::cout<<'\n';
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