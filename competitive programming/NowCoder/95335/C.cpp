#include<bits/stdc++.h>

using namespace std;


void solve(){
	int n,a,b,c;
	cin>>n>>a>>b>>c;
	int yv=n%3;
	int i=(n-yv)/3*2;
	int sum=3*i+2*yv;
	if(a+b+c<n||a+b+c>sum){
		cout<<"No\n";
		return;
	}else{
		cout<<"Yes\n";
	}


}
int main(){

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int t;
	cin>>t;
	while(t--){
		solve();
	}
	return 0;
}