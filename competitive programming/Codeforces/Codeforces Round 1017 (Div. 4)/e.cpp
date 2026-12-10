#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

void solve(){
    int n;
    cin>>n;
    vector<int>a(n);
    vector<int>c(30);
    for(int i=0;i<n;i++){
        cin>>a[i];
        for(int j=0;j<30;j++){
            if(a[i]>>j&1){
                c[j]++;
            }
        }
    }
    ll ans=0LL;
    for(auto&ele:a){
        ll res=0LL;
        for(int i=0;i<30;i++){
            int t=ele>>i&1;
            if(t) res+=(1LL<<i)*(n-c[i]);
            else res+=(1LL<<i)*c[i];
        }
        ans=max(ans,res);
    }
    cout<<ans<<"\n";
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