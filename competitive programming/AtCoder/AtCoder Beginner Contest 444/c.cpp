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
    std::map<int,int>cnt;
    for(int i=0;i<n;i++){
        std::cin>>a[i];
        cnt[a[i]]++;
    }
    std::sort(a.begin(),a.end());
    std::vector<int>res;
    bool ok=true;
    int r=n-1,l=0;
    while(r>=0&&a[r]==a.back()){
        r--;
    }
    if(r>=0){
        while(l<r){
            if(a[l]+a[r]!=a.back()){
                ok=false;
                break;
            }
            l++,r--;
        }
        ok&=(r<l);
        if(ok){
            res.push_back(a.back());
        }
    }
    l=0,r=n-1;
    int t=a[l]+a[r];
    ok=true;
    while(l<r){
        if(a[l]+a[r]!=t){
            ok=false;
            break;
        }
        l++,r--;
    }
    ok&=(r<l);
    if(ok){
        res.push_back(t);
    }
    if(a.front()==a.back()){
        res.push_back(a[0]);
    }
    std::sort(res.begin(),res.end());
    for(auto c:res){
        std::cout<<c<<" ";
    }
    std::cout<<"\n";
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