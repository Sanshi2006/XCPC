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
    int mn=inf;
    vector<int>g(n);
    for(int i=0;i<n;i++){
        cin>>g[i];
        mn=min(g[i],mn);
    }
    if(!mn){
        cout<<"No\n";
        return;
    }
    sort(g.begin(),g.end(),greater<>());
    ll sum=0;
    int l=0,r=n-1;
    vector<int>ans;
    while(l<=r){
        if(sum>0){
            sum+=g[r];
            ans.push_back(g[r--]);
        }else {
            sum+=g[l];
            ans.push_back(g[l++]);
        }
    }
    cout<<"Yes\n";
    for(int i=0;i<n;i++) cout<<ans[i]<<" \n"[i==n-1];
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