#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

void solve(){
    string s;
    cin>>s;
    ll a=0LL,b=0LL;
    ll sum=0;
    for(auto&ele:s){
        if(ele=='2') a++;
        else if(ele=='3') b++;
        sum=(sum+(ele-'0'))%9;
    }
    for(int i=0;i<=min(a,9LL);i++){
        for(int j=0;j<=min(b,3LL);j++){
            if((sum+i*2+j*6)%9==0){
                cout<<"YES\n";
                return;
            }
        }
    }
    cout<<"NO\n";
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

/*



*/