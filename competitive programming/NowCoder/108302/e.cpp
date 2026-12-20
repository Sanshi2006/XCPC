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
    for(int i=0;i<n;i++) cin>>g[i];
    ll ans=0;
    for(int i=0;i<30;i++){
        int cnt[2][2]{};
        for(int j=0;j<n;j++){
            int a=(g[j]>>i&1);//当前位是1还是0
            int b=__builtin_parity(g[j]&((1<<i)-1));//第i位之前有奇数个1还是偶数个1
            cnt[b][a]++;
        }
        ll s=1LL*cnt[0][0]*cnt[0][1]+1LL*cnt[1][1]*cnt[1][0];
        ans+=s*(1LL<<i);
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
    // cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  