#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    int n;
    cin>>n;
    vector<int>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    int ans=-inf;
    for(int i=1;i<n;i++){
        int a=min(g[i],g[i-1]),b=max(g[i],g[i-1]);
        if(a==0&&b==1) ans=max(ans,-1);
        else ans=max(ans,b-(a==0));
    }
    cout<<ans<<"\n";
}        
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int T=1;
    cin>>T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  