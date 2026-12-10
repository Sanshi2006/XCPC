#include<bits/stdc++.h>


using namespace std;


void solve(){
    long long a,b,c;
    cin>>a>>b>>c;
    if(c==a){
        cout<<0<<"\n";
        return;
    }
    long long ans=(a-c)/b;

    if(ans>c+1){
        ans=c+1;
    }
    cout<<ans<<"\n";
}
int main() {


    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}