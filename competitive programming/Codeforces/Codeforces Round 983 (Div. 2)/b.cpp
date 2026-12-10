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
    if(n==1){
        cout<<1<<"\n"<<1<<"\n";
        return;
    }else if(k==1||k==n){
        cout<<"-1\n";
        return;
    }
    int l=k-1,r=k-(n+1)/2;
    if(l&1) cout<<3<<"\n"<<1<<" "<<k<<" "<<k+1<<"\n";
    else cout<<5<<"\n"<<1<<" "<<2<<" "<<k<<" "<<k+1<<" "<<k+2<<"\n";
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