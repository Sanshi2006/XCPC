#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    vector<int>a(n);
    map<int,int>mp;
    for(int i=0;i<n;i++){
        cin>>a[i];
        mp[a[i]]++;
    }
    int sum=n;
    int ans=0;
    sort(a.begin(),a.end());
    for(int i=0;i<n;i++){
        while(i&&a[i]==a[i-1]) i++;
        if(mp[a[i]]>=m) ans=max(ans,m);
        else{
            if(mp[a[i]]>ans&&sum-mp[a[i]]>=m-mp[a[i]]){
                ans=mp[a[i]];
            }
        }
        sum-=mp[a[i]];
    }
    cout<<ans<<"\n";
    return 0;
}
/*



*/