#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
    int n;
    ll k;
    cin>>n>>k;
    ll mx=0;
    vector<int>g(n);
    iota(g.begin(),g.end(),1);
    for(int i=0;i<n/2;i++){
        mx+=2LL*(g[n-i-1]-g[i]);
    }
    if((k&1)||k>mx){
        cout<<"No\n";
        return;
    }
    k/=2;
    int r=n-1;
    for(int i=0;i<n/2&&r>i&&k;i++){
        while(k<g[r]-g[i]&&r>i) r--;
        k-=(g[r]-g[i]);
        swap(g[r],g[i]);
        r--;
    }
    if(k) cout<<"No\n";
    else {
        cout<<"Yes\n";
        for(int i=0;i<n;i++) cout<<g[i]<<" \n"[i==n-1];
    }
}
int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    // freopen("make.txt","r",stdin);
    // freopen("a.txt","w",stdout);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/*

*/ 