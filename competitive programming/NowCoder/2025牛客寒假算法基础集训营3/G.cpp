#include<bits/stdc++.h>

using namespace std;


int main(){

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	long long n,k;
	cin>>n>>k;
	if(n==1){
		cout<<1;
		return 0;
	}else if(k==1){
		cout<<n-1;
		return 0;
	}


	vector<long long>ans;
	for(long long i=n-1;i>n/2&&ans.size()<=k+1;i++){
		long long t=n%i;

		ans.push_back(t);
	}

	for(long long i=n/2;i>=1&&ans.size()<=2*k+2;i++){
		long long t=n%i;

		ans.push_back(t);
	}

	

	sort(ans.begin(),ans.end(),greater<long long>());

	long long sum=0;

	for(int i=0;i<k;i++){
		sum+=ans[i];
	}

	cout<<sum<<"\n";
	return 0;
}