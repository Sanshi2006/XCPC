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
    vector<int>g(n+1);
    iota(g.begin(),g.end(),0);
    vector<int>pr(n+1,0),minp;
    pr[0]=1,pr[1]=1;
    for(int i=2;i<=n;i++){
        if(!pr[i]) minp.push_back(i);
        for(auto c:minp){
            if(i*c>n) break;
            pr[i*c]=0;
            swap(g[i],g[i*c]);
            if(i%c==0) break;
        }
    }
    for(int i=1;i<=n;i++) cout<<g[i]<<" \n"[i==n];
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