#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
    int n,m;
    cin>>n>>m;
    int ans=n*m*4;
    for(int i=0;i<n;i++){
        int x,y;
        cin>>x>>y;
        if(!i) continue;
        if(x>=m||y>=m) continue;
        int t=2*(m-x+m-y);
        ans-=t;
    }
    cout<<ans<<"\n";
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