#include<bits/stdc++.h>
using namespace std;

void solve(){
	int n;
	cin>>n;

	vector<int>arr(n,0);
	for(int i=0;i<n-1;i++){
		int x,y;
		cin>>x>>y;
		arr[x-1]++;
		arr[y-1]++;
	}

	vector<int>res(2);
	int index=0;
	for(int i=0;i<n;i++){
		if(arr[i]>2){
			cout<<-1<<'\n';
			return;
		}else if(arr[i]==1){
			if(index>1){
				cout<<-1<<'\n';
				return;
			}else{
				res[index++]=i+1;
			}
		}
	}
	if(index==1){
		cout<<-1<<'\n';
	}else{
		cout<<res[0]<<' '<<res[1]<<'\n';
	}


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