#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n,k;
    ll a,b;
    cin>>n>>a>>b>>k;
    ll c=a+b;
    int ans=0;
    vector<ll>g;
    for(int i=0;i<n;i++){
        ll x;
        cin>>x;
        if(x%c!=0&&x%c<=a){
            ans++;
        }else{
            ll t=x%c==0?c:x%c;
            t-=a;
            g.push_back((t+a-1)/a);
        }
    }   
    sort(g.begin(),g.end());
    for(int i=0;i<g.size()&&k;i++){
        if(k<g[i]) break;
        else{
            k-=g[i];
            ans++;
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

    int t=1;
    // cin>>t;
    while(t--){
        solve();
    }
    return 0;
}   
/* 

*/  