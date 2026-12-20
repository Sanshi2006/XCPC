#include<bits/stdc++.h>

using namespace std;

using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n,q;
    cin>>n>>q;
    map<ll,int>cnt;
    vector<ll>g(n);
    for(int i=0;i<n;i++){
        cin>>g[i];
        cnt[g[i]]++;
    }
    int sum=0;
    auto it=cnt.end();
    it--;
    for(it;;it--){
        sum+=it->second;
        if(sum>=n/2||it==cnt.begin()) break;
    }
    ll x=it->first;
    while(q--){
        int u,v;
        cin>>u>>v;
        u--;
        cnt[g[u]]--;
        g[u]+=v;
        cnt[g[u]]++;
        if(g[u]>=x&&g[u]-v<=x){
            if(g[u]-v<x) sum++;
            while(sum-it->second>=n/2){
                sum-=it->second;
                it++;
            }
            x=it->first;
        }
        cout<<n-sum<<"\n";
    }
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