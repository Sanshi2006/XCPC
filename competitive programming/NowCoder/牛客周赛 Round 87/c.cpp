#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

void solve(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    string s;
    cin>>s;
    int cnt=0;
    for(int i=0;i<n;i++){
        if(s[i]=='<'){
            if(arr[i]>=0){
                cnt++;
                arr[i]=-1;
            }
        }else if(s[i]=='>'){
            if(arr[i]<=0){
                cnt++;
                arr[i]=1;
            }
        }else {
            if(!arr[i]){
                cnt++;
                arr[i]=(arr[i-1]>0?1:-1);
            }else if(arr[i]>0&&arr[i-1]<0){
                cnt++;
                arr[i]=-1;
            }else if(arr[i]<0&&arr[i-1]>0){
                cnt++;
                arr[i]=1;
            }
        }
    }
    cout<<cnt<<"\n";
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