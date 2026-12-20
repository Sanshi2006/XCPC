#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    ll sx1,sx2,sy1,sy2,tx1,tx2,ty1,ty2;
    cin>>sx1>>sy1>>sx2>>sy2>>tx1>>ty1>>tx2>>ty2;
    ll sx=sx1+sx2,tx=tx1+tx2,sy=sy1+sy2,ty=ty1+ty2;
    ll ans=max(abs(sx-tx),abs(sy-ty));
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