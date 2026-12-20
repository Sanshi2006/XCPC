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
    vector<int>cnt(40,0);
    for(int i=0;i<n;i++){
        ll x;
        cin>>x;
        for(int j=0;j<40;j++){
            if(x>>j&1) cnt[j]++;
        }
    }
    ll ans=0;
    for(int i=0;i<40;i++){
        if(cnt[i]>1){
            ll x=(1LL<<i);
            cnt[i]/=2;
            ans+=1LL*cnt[i]*2*x;
        }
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
    // cin>>T;
    while(T--){
        solve();
    }

    return 0; 
}   
/* 

*/  