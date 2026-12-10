#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
    int n;
    cin>>n;
    vector<int>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    int ans=1;
    for(int i=1;i<n;i++){
        if(g[i]%g[i-1]){
            ans=lcm(ans,g[i-1]/gcd(g[i-1],g[i]));
        }
    }
    cout<<ans<<"\n";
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