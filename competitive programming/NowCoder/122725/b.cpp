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
    vector<int>a(n),b(n);
    for(int i=0;i<n;i++) cin>>a[i]>>b[i];
    vector<int>h(n);
    iota(h.begin(),h.end(),0);
    sort(h.begin(),h.end(),[&](const int x,const int y){
        if(b[x]==b[y]) return a[x]>a[y];
        else return b[x]>b[y];
    });
    ll ans=0;
    for(int i=0;i<n;i++){
        ans+=(1LL*a[h[i]]-1LL*b[h[i]]*i);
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