#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
    string s;
    cin>>s;
    map<int,int>mp;
    for(auto&e:s){
        mp[e-'0']++;
    }
    for(auto i=0;i<s.size();i++){
        int t=9-i;
        while(!mp[t]){
            t++;
        }
        mp[t]--;
        cout<<t;
    }
    cout<<"\n";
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