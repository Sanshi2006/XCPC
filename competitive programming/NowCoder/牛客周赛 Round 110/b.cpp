#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;


void solve(){
    int n;
    cin>>n;
    ll sum=0;
    vector<int>g(n);
    for(int i=0;i<n;i++){
        cin>>g[i];
        sum+=2LL*g[i];
    }
    sort(g.begin(),g.end());
    sum-=g[0]+g[1];
    cout<<sum<<"\n";
}       
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

#ifdef LOCAL
    freopen("make.txt","r",stdin);
    freopen("a.txt","w",stdout);
#endif

    int T=1;
    cin>>T;
    while(T--){
        solve();
    }
    return 0; 
}   
/* 

*/  