#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;


void solve(){
    int n,k;
    cin>>n>>k;
    vector<ll>l(n),r(n);
    ll lh,rh;
    for(int i=0;i<n;i++){
        cin>>l[i];
    }
    for(int i=0;i<n;i++){
        cin>>r[i];
        if(r[i]>l[i]) swap(r[i],l[i]);
    }
    lh=accumulate(l.begin(),l.end(),0LL);
    rh=accumulate(r.begin(),r.end(),0LL);
    ll ans;
    // if(k==n){
    //     ans=rh+lh;
    //     cout<<ans<<"\n";
    //     return;
    // }
    sort(r.begin(),r.end(),greater<int>());
    ans=lh+accumulate(r.begin(),r.begin()+k-1,0LL)+1;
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