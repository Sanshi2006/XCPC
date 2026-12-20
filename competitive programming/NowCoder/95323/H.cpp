#include<bits/stdc++.h>
using namespace std;


void solve(){
	int n;
	cin>>n;
	vector<int>res(n);
	vector<int>has(n,0);
	vector a(n,vector<int>(2));
	for(int i=0;i<n;++i){
		cin>>a[i][0]>>a[i][1];
	}

	for(int i=0;i<n;++i){
		int l=a[i][0],r=a[i][1];
		for(l;l<=r;l++){
			has[l-1]++;
		}
	}
	int in=0;
	for(int i=0;i<n;++i){
		int l=a[i][0],r=a[i][1];
		int mini=-1;
		int index=-1;
		l++;
		for(l;l<=r;++l){
			if(mini==-1&&has[l-1]!=0){
				mini=has[l-1];
				index=l-1;
				has[l-1]=0;
			}else if(mini==-1){
				continue;
			}else if(has[l-1]<mini&&has[l-1]!=0){
				mini=has[l-1];
				index=l-1;
				has[l-1]=0;
			}
		}
		if(index!=-1) res[in++]=index+1;
	}

	if(in!=n){
		cout<<-1<<'\n';
	}else{
		for(int i=0;i<n;i++){
			cout<<res[i]<<' ';
		}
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