#include<bits/stdc++.h>

using namespace std;
using ll=long long;


void solve(){
	int x,y;
	cin>>x>>y;

	int dis=4;
	int sum=x+x+1;
	if((y-sum)%dis==0){
		cout<<"YES\n";
	}else{
		cout<<"NO\n";
	}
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