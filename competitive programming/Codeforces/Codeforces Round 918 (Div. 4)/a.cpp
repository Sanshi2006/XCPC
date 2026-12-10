#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
    int a,b,c;
    map<int,int>mp;
    cin>>a>>b>>c;
    mp[a]++,mp[b]++,mp[c]++;
    for(auto&[x,y]:mp){
        if(y==1){
            cout<<x<<"\n";
            return;
        }
    }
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