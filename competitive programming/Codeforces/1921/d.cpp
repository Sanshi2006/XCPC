#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

void solve(){
    int n,m;
    cin>>n>>m;
    vector<int>a(n+1),b(m+1);
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=m;i++) cin>>b[i];
    sort(a.begin()+1,a.end());
    sort(b.begin()+1,b.end(),greater<>());
    vector<ll>pre(m+2,0),suf(m+2,0);   
    for(int i=1;i<=n;i++) pre[i]=pre[i-1]+abs(b[i]-a[i]);
    for(int i=m,j=n;j;i--,j--) suf[i]=suf[i+1]+abs(b[i]-a[j]);
    ll ans=0;
    for(int i=0;i<=n;i++){
        ans=max(ans,pre[i]+suf[m-(n-i)+1]);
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