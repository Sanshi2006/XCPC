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
    cout<<2*n-1<<"\n";
    cout<<1<<" "<<1<<" "<<n<<"\n";
    for(int i=1;i<n;i++){
        cout<<i+1<<" "<<1<<" "<<i<<"\n";
        cout<<i+1<<" "<<i+1<<" "<<n<<"\n";
    }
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