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
    sort(g.begin(),g.end());
    vector<int>a{0};
    ll sum=0;
    int cnt=0;
    for(int l=0,r=0;l<n;l=r){
        while(r<n&&g[r]==g[l]) r++;
        sum+=1LL*(r-l)/2*2*g[l];
        cnt+=(r-l)/2*2;
        if(r-l&1) a.push_back(g[l]);
    }
    ll ans=0;
    for(int i=1;i<(int)a.size();i++){
        if(sum+a[i-1]>a[i]) ans=max(ans,1LL*a[i-1]+a[i]);
    }
    if(cnt>=4||ans) ans+=sum;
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