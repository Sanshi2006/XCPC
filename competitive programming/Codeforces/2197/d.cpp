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
    std::vector<int>pre(n,0);
    if(a.back()<=n-1){
        pre[n-1]=a.back();
    }
    for(int i=n-2;i>=0;i--){
        pre[i]=pre[i+1];
        if(a[i]<=n-1){
            pre[i]=std::max(pre[i],a[i]);
        }
    }
    ll ans=0;
    for(int i=0;i<n;i++){
        if(a[i]>n-1){
            continue;
        }
        if(a[i]==1){
            if(i+1<n&&a[i+1]==1){
                ans++;
            }
            continue;
        }
        if(i-a[i]>=0&&a[i-a[i]]==1){
            ans++;
        }
        for(int j=a[i];i+j<n;j+=a[i]){
            if(pre[i+j]<j/a[i]){
                break;
            }
            if(a[i+j]==j/a[i]){
                ans++;
            }
        }
    }
    std::cout<<ans<<'\n';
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