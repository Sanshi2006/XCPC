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
    vector<int>g(n);
    map<int,int>mp;
    for(int i=0;i<n;i++){
        cin>>g[i];
        mp[g[i]]++;
    }
    ll ans=0;
    if(mp.contains(0)&&mp.contains(1)) ans=2;
    else if(mp.contains(0)) ans=1;
    sort(g.begin(),g.end());
    int inx=lower_bound(g.begin(),g.end(),1)-g.begin();
    if(ans==2) inx++;
    while(inx<n){
        ans+=g[inx];
        inx++;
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

    int t=1;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  