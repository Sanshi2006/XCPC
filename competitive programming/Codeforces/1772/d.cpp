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
    vector<ll>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    ll x=0;
    for(int i=1;i<n;i++){
        if(g[i]<g[i-1]){
            ll tmp=g[i]+g[i-1]+1>>1;
            x=max(x,tmp);
        }
    }
    int pre=abs(g[0]-x);
    for(int i=1;i<n;i++){
        int tmp=abs(g[i]-x);
        if(tmp<pre){
            cout<<"-1\n";
            return;
        }
        pre=tmp;
    }
    cout<<x<<"\n";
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