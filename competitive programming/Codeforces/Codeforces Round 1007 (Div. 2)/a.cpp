#include<bits/stdc++.h>

using namespace std;
using ll = long long;


void solve(){
    ll n;
    cin>>n;
    if(n%3==1){
        cout<<"YES\n";
    }else{
        cout<<"NO\n";
    }
}
int main()
{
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