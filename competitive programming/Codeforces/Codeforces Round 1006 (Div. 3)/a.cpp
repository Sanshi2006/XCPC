#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using ull=unsigned long long;


void solve(){
    int n,k,m;
    cin>>n>>k>>m;
    if(!(k>=-n*m&&k<=n*m)){
        cout<<-1<<"\n";
    }else{
        int ans=abs(k/m);
        if(k%m){
            ans++;
        }
        cout<<ans<<"\n";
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