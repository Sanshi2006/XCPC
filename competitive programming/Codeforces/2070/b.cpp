#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using ull=unsigned long long;

void solve(){
    ll n,x,k;
    string s;
    cin>>n>>x>>k>>s;
    int p=0,len=0;
    for(int i=1;i<=n;i++){
        if(s[i-1]=='L'){
            p--;
        }else {
            p++;
        }

        if(p==0){
            len=i;
            break;
        }
    }
    p=x;
    ll ans=0;
    for(int i=1;i<=n&&k;i++){
        k--;
        if(s[i-1]=='L'){
            p--;
        }else{
            p++;
        }

        if(p==0){
            ans++;
            break;
        }
    }
    if(ans&&len){
        ans+=k/len;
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