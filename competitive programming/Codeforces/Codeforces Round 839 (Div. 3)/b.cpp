#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int g[4];
    cin>>g[0]>>g[1]>>g[2]>>g[3];
    if(g[1]>g[0]&&g[3]>g[2]&&g[0]<g[2]&&g[1]<g[3]) cout<<"YES\n";
    else if(g[0]>g[2]&&g[1]>g[3]&&g[2]<g[3]&&g[0]<g[1]) cout<<"YES\n";
    else if(g[2]>g[3]&&g[0]>g[1]&&g[3]<g[1]&&g[2]<g[0]) cout<<"YES\n";
    else if(g[3]>g[1]&&g[2]>g[0]&&g[1]<g[0]&&g[3]<g[2]) cout<<"YES\n";
    else cout<<"NO\n";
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