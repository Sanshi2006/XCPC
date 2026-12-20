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
    std::map<int,std::vector<int>>mp;
    std::vector<int>a(n),b(n);
    bool ok=true;
    for(int i=0;i<n;i++){
        std::cin>>a[i];
        if(i&&a[i]<a[i-1]){
            ok=false;
        }
        mp[a[i]].push_back(i+1);
        b[i]=a[i];
    }
    if(ok){
        std::cout<<"-1\n";
        return;
    }
    std::sort(a.begin(),a.end());
    std::map<int,int>flg;
    for(int i=0;i<n;i++){
        if(a[i]!=b[i]){
            flg[a[i]]=1;
        }
    }
    a.erase(std::unique(a.begin(),a.end()),a.end());
    n=a.size();
    int lo=0,hi=a.back()-a.front();
    auto check=[&](int mid){
        std::vector<int>b;
        std::vector<int>d(n);
        for(int i=0,cur=0;i<n;i++){
            cur+=d[i];
            int inx=std::lower_bound(a.begin(),a.end(),a[i]+mid)-a.begin();
            if(!cur&&inx>=n){
                b.push_back(a[i]);
            }
            if(inx<n){
                d[inx]=1;
            }
        }
        // std::cerr<<mid<<":";
        for(auto c:b){
            // std::cerr<<c<<" ";
            if(flg[c]){
                return false;
            }
        }
        // std::cerr<<std::endl;
        return true;
    };
    int ans=-1;
    while(lo<=hi){
        int mid=lo+hi>>1;
        if(check(mid)){
            ans=mid;
            lo=mid+1;
        }else{
            hi=mid-1;
        }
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