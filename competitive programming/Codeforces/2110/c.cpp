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
    vector<int>d(n);
    for(int i=0;i<n;i++) cin>>d[i];
    vector<int>l(n+1),r(n+1);
    bool f=true;
    for(int i=1;i<=n;i++){
        cin>>l[i]>>r[i];
        l[i]=max(l[i],l[i-1]+(d[i-1]==1?1:0));
        r[i]=min(r[i],r[i-1]+(d[i-1]==0?0:1));
        if(l[i]>r[i]) f=false;
    }
    if(!f){
        cout<<"-1\n";
        return;
    }
    int mx=l[n];
    for(int i=n-1;i>=0;i--){
        if(d[i]==-1){
            int x=max(mx-1,l[i]);
            d[i]=mx-x;
        }
        mx-=d[i];
    }
    for(int i=0;i<n;i++){
        cout<<d[i]<<" \n"[i==n-1];
    }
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