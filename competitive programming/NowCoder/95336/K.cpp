#include<bits/stdc++.h>

using namespace std;


void solve(){
	int a,b,c,d,e,f;
	cin>>a>>b>>c>>d>>e>>f;

	int ans=max({a*d,b*e,c*f});
	cout<<ans<<"\n";
}
int main(){

	ios::sync_with_stdio(false);
	cout.tie(nullptr);
	cin.tie(nullptr);

	int t;
	cin>>t;
	while(t--){
		solve();
	}

	return 0;
}