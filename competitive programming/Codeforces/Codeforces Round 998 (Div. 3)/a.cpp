#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
	vector<int>g(4);
	for(int i=0;i<4;i++){
		cin>>g[i];
	}
	map<int,int>mp;
	mp[g[0]+g[1]]++;
	mp[g[2]-g[1]]++;
	mp[g[3]-g[2]]++;
	int ans=0;
	for(auto&[x,y]:mp){
		ans=max(ans,y);
	}
	cout<<ans<<"\n";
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