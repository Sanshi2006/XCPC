#include<bits/stdc++.h>

using namespace std;
using ll = long long;

void solve(){
    int n;
    cin>>n;
    vector arr(n,vector<int>(n,0));
    if(n==1){
        cout<<"Yes\n";
        return;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cin>>arr[i][j];
        }
    }

    for(int i=0;i<n-1;i++){
        for(int j=0;j<=i;j++){
            if(arr[i][j]<=arr[i+1][j]&&arr[i][j]<=arr[i+1][j+1]){
                continue;
            }else{
                cout<<"No\n";
                return;
            }
        }
    }
    cout<<"Yes\n";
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