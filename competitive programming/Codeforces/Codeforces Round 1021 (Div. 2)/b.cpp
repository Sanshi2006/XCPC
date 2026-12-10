#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
    int n,k;
    cin>>n>>k;
    vector<int>g(n);
    for(int i=0;i<n;i++){
        cin>>g[i];
    }
    sort(g.begin(),g.end());
    int l=1e9,r=0;
    for(int i=0;i<=k;i++){
        int e=n-1-(k-i);
        int mid=i+e>>1;
        if((n-k)&1){
            l=min(l,g[mid]);
            r=max(r,g[mid]);
        }else{
            l=min(l,g[mid]);
            r=max(r,g[mid+1]);
        }
    }
    cout<<r-l+1<<"\n";
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}

/*

*/  