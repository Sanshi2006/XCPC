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
    bool ok=true;
    vector<int>g(n);
    for(int i=0;i<n;i++){
        cin>>g[i];
        if(g[i]!=g[0]) ok=false;
        if(i&&g[i]<=g[i-1]){
            int x=g[i];
            int t=(g[i-1]-g[i]+x)/x;
            g[i]+=x*t;
        }
    }
    cout<<g.back()<<"\n";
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