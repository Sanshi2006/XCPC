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
    int inx=max_element(g.begin(),g.end())-g.begin();
    int ans;
    if(inx!=n-1) ans=g[inx]+g.back();
    else ans=*max_element(g.begin(),g.begin()+n-1)+g[inx];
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