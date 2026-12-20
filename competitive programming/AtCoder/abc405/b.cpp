#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    int n,m;
    cin>>n>>m;
    map<int,int>mp;
    vector<int>a(n);

    int cnt=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]>0&&a[i]<=m){
            if(!mp[a[i]]) cnt++;
            mp[a[i]]++;
        }
    }   

    if(cnt<m){
        cout<<0<<"\n";
        return 0;
    }
    int ans=0;
    for(int i=n-1;i>=0;i--){
        if(a[i]>0&&a[i]<=m){
            mp[a[i]]--;
            ans++;
            if(mp[a[i]]==0){
                cout<<ans<<"\n";
                return 0;
            }
        }
    }
    return 0;
}

/*


*/