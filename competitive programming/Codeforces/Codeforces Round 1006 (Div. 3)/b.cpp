#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using ull=unsigned long long;


void solve(){
    int n;
    string s;
    cin>>n>>s;
    if(n<3){
        cout<<0<<"\n";
        return;
    }
    long long a=count(s.begin(),s.end(),'-');
    long long b=n-a;
    long long ans=a/2*b*(a-a/2);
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