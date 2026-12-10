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
    string s;
    vector<int>g(26,0);
    cin>>n>>s;
    for(auto c:s) g[c-'A']++;
    int ans=0;
    for(int i=0;i<26;i++){
        if(g[i]>=i+1) ans++;
    }
    cout<<ans<<"\n";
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