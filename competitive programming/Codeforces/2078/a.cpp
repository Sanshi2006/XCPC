#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using ull=unsigned long long;
using ui=unsigned __int128;
using ii=__int128;

void solve(){
    int n,x;
    cin>>n>>x;
    int sum=0;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        sum+=a[i];
    }

    if(sum/n==x&&sum%n==0){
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
