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
    vector<int>g(n);
    for(int i=0;i<n;i++) cin>>g[i];
    sort(g.begin(),g.end());
    if(g[0]==g.back()){
        if(g[0]==n-1||2*g[0]<=n) cout<<"Other\n";
        else cout<<"Lie\n";
    }else{
        int mx=*max_element(g.begin(),g.end());
        if(count(g.begin(),g.end(),mx)==n-mx&&count(g.begin(),g.end(),mx-1)==mx) cout<<"Other\n";
        else cout<<"Lie\n";
    }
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