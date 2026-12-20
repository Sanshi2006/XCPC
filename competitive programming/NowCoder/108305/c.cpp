#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n,H;
    cin>>n>>H;
    vector<ll>g(n);
    for(int i=0;i<n;i++){
        cin>>g[i];
        g[i]=g[i]*(H-g[i]);
    }
    vector<int>ans(n);
    iota(ans.begin(),ans.end(),0);
    sort(ans.begin(),ans.end(),[&](int x,int y){
        return g[x]<g[y];
    });
    for(int i=0;i<n;i++) cout<<ans[i]+1<<" \n"[i==n-1];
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