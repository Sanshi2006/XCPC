#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
    int n,a,b;
    cin>>n>>a>>b;
    if(b<=a){
        cout<<1LL*a*n<<"\n";
        return;
    }
    if(b-a+1>=n){
        cout<<1LL*(b+b-n+1)*n/2<<"\n";
        return;
    }
    ll ans=1LL*a*n;
    int t=b-a;
    ll tmp=1LL*(b+b-t)*(t+1)/2+1LL*(n-t-1)*a;
    ans=max(ans,tmp);
    cout<<ans<<"\n";
}
int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/*

*/ 