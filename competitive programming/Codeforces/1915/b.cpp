#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
    vector<string>g(3);
    for(int i=0;i<3;i++){
        cin>>g[i];
    }
    map<char,int>mp;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            mp[g[i][j]]++;
        }
    }
    for(auto&[x,y]:mp){
        if(y==2){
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