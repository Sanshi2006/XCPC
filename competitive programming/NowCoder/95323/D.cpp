#include<bits/stdc++.h>
using namespace std;


void solve(){
	int n;
	cin>>n;
	vector<int>arr(n);
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}

	if(n%2!=0){
		cout<<"No\n";
		return;
	}
	sort(arr.begin(),arr.end());

	int count1=0,count2=0;

	for(int i=0;i<n;i++){
		if(arr[i]!=arr[0]&&arr[i]!=arr[n-1]){
			cout<<"No\n";
			return;
		}

		if(arr[i]==arr[0]){
			count1++;
		}else if(arr[i]==arr[n-1]){
			count2++;
		}
	}

	if(count1==count2){
		cout<<"Yes\n";
	}else{
		cout<<"No\n";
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