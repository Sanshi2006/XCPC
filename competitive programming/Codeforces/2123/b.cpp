#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
    int n,j,k;
    cin>>n>>j>>k;
    vector<int>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    int t=g[j-1];
    sort(g.begin(),g.end());
    if(k==1&&t!=g.back()) cout<<"NO\n";
    else cout<<"YES\n";
}
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    // freopen("make.txt","r",stdin);
    // freopen("a.txt","w",stdout);
    
    int t=1;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/*

*/ 