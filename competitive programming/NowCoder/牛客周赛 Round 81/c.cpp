#include<bits/stdc++.h>

using namespace std;
using ll = long long;

void solve(){
    ll n;
    cin>>n;
    ll l,r;
    cin>>l>>r;
    if(n==1||l==r){
        cout<<"YES\n";
        return;
    }

    ll index=1;
    ll row=-1;
    for(ll i=0;i<n;i++){
        for(ll j=0;j<=i;j++){
            if(index==l){
                row=i+1;
            }
            index++;
        }
        if(row!=-1){
            break;
        }
    }


    // cout<<row<<"\n";
    if(row==n){
        cout<<"YES\n";
    }else if(r>=l+row){
        cout<<"NO\n";
    }else{
        cout<<"YES\n";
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