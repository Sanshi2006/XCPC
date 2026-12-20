#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using ull=unsigned long long;
using ui=unsigned __int128;
using ii=__int128;

void solve(){
    int n,k;
    cin>>n>>k;
    for(int i=0;i<n-2;i++){
        cout<<n-(k%2==0)<<" ";
    }
    cout<<n<<" "<<n-1<<"\n";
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
