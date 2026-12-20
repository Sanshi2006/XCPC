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
    vector<int>g(n),ind;
    vector<ll>pre(n),stk;
    for(int i=0;i<n;i++){
        cin>>g[i];
        if(!i) pre[i]=g[i];
        else pre[i]=pre[i-1]+g[i];
        if(stk.empty()||pre[i]>stk.back()){
            stk.push_back(pre[i]);
            ind.push_back(i);
        }
    }
    ll sum=pre.back(),mx=pre[ind.back()];
    while(m--){
        int x;
        cin>>x;
        if(mx<x&&sum<=0){
            cout<<"-1 ";
            continue;
        }
        ll res=0;
        if(x>mx){
            ll c=(x-mx+sum-1)/sum;
            x-=c*sum;
            res+=c*n;
        }
        res+=ind[lower_bound(stk.begin(),stk.end(),x)-stk.begin()];
        cout<<res<<" ";
    }
    cout<<"\n";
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