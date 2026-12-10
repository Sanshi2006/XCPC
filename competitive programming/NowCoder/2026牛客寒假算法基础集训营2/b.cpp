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
    std::vector<int>a(n),b(n);
    std::map<int,int>cnt;
    for(int i=0;i<n;i++){
        std::cin>>a[i];
        cnt[a[i]]++;
        b[i]=a[i];
    }
    std::sort(b.begin(),b.end());
    b.erase(std::unique(b.begin(),b.end()),b.end());
    bool ok=!(cnt[b.back()]%2);
    std::map<int,int>res;
    if(ok){
        res[b.back()]=0;
    }else{
        res[b.back()]=1;
    }
    for(int i=b.size()-2;i>=0;i--){
        if(ok){
            res[b[i]]=1;
        }else{
            res[b[i]]=0;
        }
    }
    for(int i=0;i<n;i++){
        std::cout<<res[a[i]];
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
    std::cin>>T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  