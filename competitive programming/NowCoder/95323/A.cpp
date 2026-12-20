#include<bits/stdc++.h>
using namespace std;

void solve(){
	int n;
	cin>>n;
	vector<int>arr(n);
	int b=0;
	for(int i=0;i<n;i++){
		cin>>arr[i];
		if(arr[i]==1){
			b++;
		}
	}
	if(b){
		cout<<-1<<'\n';
		return;
	}

	sort(arr.begin(),arr.end());

	if(arr[n-1]%2==0){
		cout<<arr[n-1]+1<<'\n';
	}else{
		cout<<arr[n-1]+2<<'\n';
	}

}
int main()
{

	int T;
	cin>>T;
	while(T--){
		solve();
	}
	return 0;
}