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
    ll T;
    cin>>n>>T;
    ll sum=0;
    vector<int>a(n),b(n),c(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        sum+=a[i];
    }
    for(int i=0;i<n;i++) cin>>b[i];
    iota(c.begin(),c.end(),0);
    sort(c.begin(),c.end(),[&](const int &x,const int&y){
        if(a[x]==a[y]) return b[x]>b[y];
        else return a[x]>a[y];
    }); 
    int ans=0;
    for(int i=0;i<n;i++){
        if(sum>=T) break;
        if(a[c[i]]==0) break;
        ll x=min(1LL*a[c[i]]*b[c[i]],T-sum);
        ll t=(1LL*x+a[c[i]]-1)/a[c[i]];
        ans+=t;
        sum+=1LL*t*a[c[i]];
    }
    if(sum<T) ans=-1;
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
    // cin>>T;
    while(T--){
        solve();
    }

    return 0; 
}   
/* 

*/  