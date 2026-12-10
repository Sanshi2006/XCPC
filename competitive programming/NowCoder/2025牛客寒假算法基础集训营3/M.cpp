#include<bits/stdc++.h>

using namespace std;

int main(){

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	string s;
	cin>>s;
	string hash="nowcoder";

	vector<int>arr(26,0);
	for(const auto&ele:hash){
		int t=ele-'a';
		arr[t]++;
	}

	for(const auto&ele:s){
		int t=ele-'a';
		arr[t]--;
	}

	for(int i=0;i<26;i++){
		if(arr[i]){
			cout<<"I AK IOI\n";
			return 0;
		}
	}

	cout<<"happy new year\n";
	return 0;
}