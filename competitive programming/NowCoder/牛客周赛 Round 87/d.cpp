#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

void solve(){
    //dp[i]表示[0,i]的最大和
    int n;
    cin>>n;
    vector<ll>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    vector<ll>dp(n);
    dp[0]=arr.front();
    for(int i=1;i<n;i++){
        if(i==1){
            dp[i]=max(dp[i-1]+arr[i],0LL);
        }else if(i==2){
            dp[i]=max({dp[i-2],dp[i-1]+arr[i],0LL});
        }else{
            dp[i]=max({dp[i-2],dp[i-3],dp[i-1]+arr[i]});
        }
    }
    cout<<dp[n-1]<<"\n";
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}