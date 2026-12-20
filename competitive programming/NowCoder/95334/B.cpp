#include<bits/stdc++.h>

using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);


	int n;
	cin>>n;

	vector<int>arr(n);

	for(int i=0;i<n;i++){
		cin>>arr[i];
	}

	sort(arr.begin(),arr.end());
	if(n==1){
		cout<<arr[0]-1<<"\n";
	}else if(n%2==0){
		cout<<arr[n/2]-1<<"\n";
	}else{
		cout<<arr[(n-1)/2]-1<<"\n";
	}
	return 0;

}