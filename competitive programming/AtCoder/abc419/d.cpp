#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3fll;

void solve(){
    int n,m;
    cin>>n>>m;
    string a,b;
    cin>>a>>b;
    vector<int>g(n+1,0);
    while(m--){
        int x,y;
        cin>>x>>y;
        x--,y--;
        g[x]++,g[y+1]--;
    }
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=g[i];
        if(sum&1) swap(a[i],b[i]);
        cout<<a[i];
    }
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