#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;


void solve(){
    int n,m,l,r;
    cin>>n>>m>>l>>r;
    int ll,rr;
    if(m>r){
        rr=r;
        ll=0-(m-r);
    }else{
        ll=0;
        rr=m;
    }
    cout<<ll<<" "<<rr<<"\n";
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