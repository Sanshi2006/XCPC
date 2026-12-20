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
    vector<int>g(n),cnt(n+1,0);
    for(int i=0;i<n;i++){
        cin>>g[i];
        cnt[g[i]]++;
    }
    int m=0;
    while(cnt[m]) m++;
    vector<int>d(n+2,0);
    for(int i=m;i>=0;i--){
        int mn=cnt[i],mx=n-i;
        d[mn]++,d[mx+1]--;
    }
    int cur=0;
    for(int i=0;i<=n;i++){
        cur+=d[i];
        cout<<cur<<" \n"[i==n];
    }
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