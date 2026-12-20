#include<bits/stdc++.h>

using namespace std;

void solve(){
	long long l,r;
	cin>>l>>r;
	if(l==r){
		cout<<1<<"\n";
	}else{
		cout<<r-l+1<<"\n";
	}
}
int main()
{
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