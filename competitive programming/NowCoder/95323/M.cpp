#include<bits/stdc++.h>
using namespace std;


void solve(){
	
	int n;
	cin>>n;
	vector<int> arr(n);
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	if(n==1){
		cout<<2*arr[0]<<'\n';
		return;
	}else if(n==2){
		int res=min(abs(2*arr[0]-arr[1]),abs(2*arr[1]-arr[0]));
		cout<<res<<'\n';
		return;
	}

	sort(arr.begin(),arr.end());
	arr[0]*=2;
	sort(arr.begin(),arr.end());
	cout<<arr[n-1]-arr[0]<<'\n';


} 
int main()
{

	int T=1;
	// cin>>T;
	while(T--){
		solve();
	}
	return 0;
}