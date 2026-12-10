#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;

void solve(){
    int n,k;
    cin>>n>>k;
    n--;
    // if(!n){
    //     cout<<0<<"\n";
    //     return;
    // }
    for(int i=0;i<=n;i++){
        if(i==k) continue;
        cout<<i<<" ";
    }
    if(n+1==k){
        cout<<"\n";
        return;
    }
    cout<<k<<"\n";
}
int main() {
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