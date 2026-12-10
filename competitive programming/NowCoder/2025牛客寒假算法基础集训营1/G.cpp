#include<bits/stdc++.h>
using namespace std;

void solve(){
	
	long long n;
	cin>>n;
	vector<long long>arr(n);
	for(long long i=0;i<n;i++){
		cin>>arr[i];
	}

	long long sum=0;
	for(long long i=0;i<n;i++){
		sum+=arr[i];
	}

	if(sum!=n*(n+1)/2){
		cout<<-1<<'\n';
		return;
	}
	sort(arr.begin(),arr.end());
	long long count=0;
	for(long long i=0;i<n;i++){
		if(arr[i]!=i+1){
			count+=abs(i+1-arr[i]);
		}
	}
	cout<<count/2<<'\n';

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