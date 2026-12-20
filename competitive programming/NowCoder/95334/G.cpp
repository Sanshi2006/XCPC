#include<bits/stdc++.h>

using namespace std;

void solve(){
	long long m,n;
	cin>>m>>n;

	if(n==1||abs(m-n)<=abs(m-n*n)){
		cout<<1<<"\n";
		return;
	}
	long long pre=n;
	long long wen=n*n;
	long long count=1;

	while(abs(m-pre)>abs(m-wen)){
		pre=wen;
		wen*=n;
		count++;
	}

	cout<<count<<"\n";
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