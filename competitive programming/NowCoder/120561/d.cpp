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
    int n,k;
    std::cin>>n>>k;
    std::vector<int>a(n);
    for(int i=0;i<n;i++){
        std::cin>>a[i];
    }
    std::vector<int>pre(n,0);
    pre[0]=(a[0]?std::min(a[0],n-1):0);
    for(int i=1;i<n;i++){
        pre[i]=std::max(pre[i-1],a[i]?std::min(a[i]+i,n-1):0);
    }
    auto check=[&](int x){
        int inx=0;
        while(inx<n&&!a[inx]){
            inx++;
        }
        for(int i=0;i<k&&inx<n;i++){
            for(int j=0;j<x&&inx<n&&pre[inx]>inx;j++){
                inx=pre[inx];
            }
            inx++;
            while(inx<n&&!a[inx]){
                inx++;
            }
        }
        return inx>=n;
    };
    int lo=0,hi=n;
    int ans=inf;
    while(lo<=hi){
        int mid=lo+hi>>1;
        if(check(mid)){
            ans=mid;
            hi=mid-1;
        }else{
            lo=mid+1;
        }
    }
    if(ans==inf){
        ans=-1;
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