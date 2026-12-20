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
    vector<int>f(n);
    for(int i=0;i<n;i++) cin>>f[i];
    vector g(n,vector<int>(n,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<i-1&&j+2<f[i];j++){
            g[i][j]=g[j][i]=j+2;
        }
        if(f[i]==1) g[i][i]=0;
        else g[i][i]=1;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<g[i][j]<<" \n"[j==n-1];
        }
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
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
/* 

*/  