#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n;
    cin>>n;
    vector<int>g(n),suf(n);
    for(int i=0;i<n;i++) cin>>g[i];
    suf[n-1]=g[n-1];
    for(int i=n-2;i>=0;i--) suf[i]=min(suf[i+1],g[i]);
    int ans=0;
    for(int i=0;i<n-1;i++) ans=max(ans,max(0,g[i]-suf[i+1]));
    cout<<ans<<"\n";
}      
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int t=1;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  