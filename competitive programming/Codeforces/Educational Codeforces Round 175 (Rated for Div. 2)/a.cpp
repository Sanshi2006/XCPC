#include<bits/stdc++.h>

using namespace std;
using ll = long long;


void solve(){
    ll n;
    cin>>n;
    if(n==0){
        cout<<1<<"\n";
        return ;
    }else if(n==1){
        cout<<2<<"\n";
        return;
    }else if(n==2){
        cout<<3<<"\n";
        return ;
    }else if(n<15){
        cout<<3<<"\n";
        return;
    }

    ll a=n%15;
    ll b=(n-a)/15;
    ll ans=b*3+1;
    if(a==1){
        ans++;
    }else if(a!=0){
        ans+=2;
    }
    cout<<ans<<"\n";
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