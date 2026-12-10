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
    int up=0,down=inf,l=inf,r=0;
    while(n--){
        int x,y;
        cin>>x>>y;
        up=max(up,y);
        down=min(down,y);
        l=min(l,x);
        r=max(r,x);
    }
    ll a=(r-l+1)/2;
    ll b=(up-down+1)/2;
    cout<<max(a,b)<<"\n";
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