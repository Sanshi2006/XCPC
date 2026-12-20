#include<bits/stdc++.h>

using namespace std;
using ll = long long;

void solve(){
    int n;
    cin>>n;
    ll ans=0;
    vector arr(n,vector<ll>(n,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    for(int i=0;i<n;i++){
        sort(arr[i].begin(),arr[i].end());
    }
    for(int i=0;i<n-1;i++){
        ll index=0;
        for(int j=0;j<n;j++){
            int col=j;
            while(arr[i][j]>arr[i+1][col]&&arr[i][j]>arr[i+1][col+1]){
                col++;
            }
            if(col+1<n&&arr[i][j]<=arr[i+1][col]&&arr[i][j]<=arr[i+1][col+1]){
                index++;
            }
            
        }
        if(index==i+1){
            ans++;
        }else{
            cout<<ans<<"\n";
            return;
        }
    }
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