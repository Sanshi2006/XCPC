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
    for(int i=0;i<n;i++){
        cin>>g[i];
        g[i]--;
    }
    map<pii,int>cnt;
    string ans(n,'0');
    for(int i=1;i<n;i++){
        int u,v;
        cin>>u>>v;
        u--,v--;
        if(g[u]==g[v]) ans[g[u]]='1';
        cnt[{u,g[v]}]++;
        cnt[{v,g[u]}]++;
        if(cnt[{u,g[v]}]>1) ans[g[v]]='1';
        if(cnt[{v,g[u]}]>1) ans[g[u]]='1';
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