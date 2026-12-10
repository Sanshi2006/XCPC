#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

ll lcm(int a,int b){
    return 1LL*a*b/__gcd(a,b);
}
void solve(){
    ll a,b,c,d,e,f;
    while(1){
        cin>>a>>b>>c>>d>>e>>f;
        if(!a&&!b&&!c&&!d&&!e&&!f) return;
        ll x=__gcd(a,b);
        x=__gcd(x,c);
        ll y=lcm(d,e);
        y=lcm(y,f);
        ll t=x;
        bool ok=false;
        for(ll i=x;i<=y;i+=t){
            if(y%i==0){
                ok=true;
                break;
            }
        }
        cout<<(ok?"YES\n":"NO\n");
    }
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