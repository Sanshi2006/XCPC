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
    vector<ll>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if((g[i]^g[j])<=max(g[i],g[j])){
                cout<<"NO\n";
                return;
            }
        }
    }
    cout<<"YES\n";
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