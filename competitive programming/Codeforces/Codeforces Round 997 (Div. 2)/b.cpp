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
    vector g(n+1,vector<char>(n+1));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++) cin>>g[i][j];
    }
    vector<int>pos(n+1);
    iota(pos.begin(),pos.end(),0);
    sort(pos.begin()+1,pos.end(),[&](int x,int y){
        if(g[x][y]=='1') return x<y;
        else return x>y;
    });
    for(int i=1;i<=n;i++) cout<<pos[i]<<" \n"[i==n];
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