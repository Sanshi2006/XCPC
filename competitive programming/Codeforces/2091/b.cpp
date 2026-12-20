#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using us=unsigned;

using pii=pair<int,int>;

void solve(){
    int n,x;
    cin>>n>>x;
    int ans=0;
    vector<int>arr;
    for(int i=0;i<n;i++){
        int t;
        cin>>t;
        if(t>=x){
            ans++;
        }else{
            arr.push_back(t);
        }
    }
    if(arr.empty()){
        cout<<ans<<"\n";
        return ;
    }
    int s=0;
    sort(arr.begin(),arr.end(),greater<int>());
    int mn=arr.front();
    for(int i=1;i<arr.size();i++){
        mn=arr[i];
        if((i-s+1)*mn>=x){
            ans++;
            if(i+1<arr.size()){
                mn=arr[i+1];
                s=i+1;
            }
        }
    }
    cout<<ans<<"\n";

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