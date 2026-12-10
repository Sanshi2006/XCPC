#include<bits/stdc++.h>

using namespace std;
using ll =long long;
using ull=unsigned long long;
using ui=unsigned __int128;
using us=unsigned;


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    ll ans=0;
    sort(a.begin(),a.end());
    if(n%2){
        ans+=a.back();
        n--;
    }
    for(int i=0;i<n;i++){
        if(i%2){
            ans-=1ll*a[i];
        }else{
            ans+=1ll*a[i];
        }
    }
    cout<<ans<<"\n";
    return 0;
}   
