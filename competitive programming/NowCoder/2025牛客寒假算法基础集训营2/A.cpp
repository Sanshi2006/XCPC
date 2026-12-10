#include<bits/stdc++.h>

using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);


	vector<int>arr(7);
	for(int i=0;i<7;i++){
		cin>>arr[i];
	}

	for(int i=0;i<7;i++){
		if(arr[i]==1||arr[i]==2||arr[i]==3||arr[i]==5||arr[i]==6){
			continue;
		}else{
			cout<<"NO\n";
			return 0;
		}
	}

	cout<<"YES\n";
	return 0;

}