#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

void solve(){
    int n;
    cin>>n;
    ll sum=0;
    vector<ll>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        sum+=a[i];
    }
    if(sum%n){
        cout<<"NO\n";
        return;
    }
    ll ave=sum/n;
    for(int i=0;i<n-2;i++){
        if(a[i]>ave){
            a[i+2]+=a[i]-ave;
            a[i]=ave;
        }else if(a[i]<ave){
            a[i+2]-=(ave-a[i]);
            a[i]=ave;
        }
    }
    if(a.back()==ave) cout<<"YES\n";
    else cout<<"NO\n";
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