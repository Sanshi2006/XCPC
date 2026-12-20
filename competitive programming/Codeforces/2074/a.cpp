#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using ull=unsigned long long;
using ui=unsigned __int128;
using us=unsigned;

void solve(){
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    if(a==b&&b==c&&c==d){
        cout<<"Yes\n";
    }else{
        cout<<"No\n";
    }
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
