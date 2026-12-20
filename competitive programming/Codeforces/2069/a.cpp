#include<bits/stdc++.h>

using namespace std;
using ll = long long;

void solve(){
    int n;
    cin>>n;
    vector<int>arr(n-2);
    for(int i=0;i<n-2;i++){
        cin>>arr[i];
    }
    if(n<=4){
        cout<<"YES\n";
        return;
    }
    bool flag=true;
    for(int i=1;i<arr.size()-1;i++){
        if(arr[i]==0&&arr[i-1]==1&&arr[i+1]==1){
            flag=false;
            break;
        }
    }
    if(flag){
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