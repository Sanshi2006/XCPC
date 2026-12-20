#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using ull=unsigned long long;
using ui=unsigned __int128;
using us=unsigned;

void solve(){
    int n;
    cin>>n;
    if(n<=4){
        cout<<-1<<"\n";
        return;
    }

    int ans=n^(n+4);
    cout<<ans<<"\n";
}
int main()
{
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

         
    int t;
    cin>>t;
    while(t--){
        solve();
    }

    return 0;

}   
