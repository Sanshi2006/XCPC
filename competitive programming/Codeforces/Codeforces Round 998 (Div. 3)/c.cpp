#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void solve(){
	int n,k;
	cin>>n>>k;
	vector<int>g(n);
	map<int,int>mp;
	for(int i=0;i<n;i++){
		cin>>g[i];
		mp[g[i]]++;
	}
	sort(g.begin(),g.end());
	int ans=0;
	for(int i=0;i<n;i++){
		if(!mp[g[i]]) continue;
		int t=k-g[i];
		if(t==g[i]){
			ans+=mp[g[i]]/2;
			mp[g[i]]%=2;
		}else {
			int tmp=min(mp[g[i]],mp[k-g[i]]);
			mp[g[i]]-=tmp;
			mp[k-g[i]]-=tmp;
			ans+=tmp;
		}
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