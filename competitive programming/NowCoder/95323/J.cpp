#include<bits/stdc++.h>
using namespace std;

int has[200001]={0};
void solve(){
	int n;
	cin>>n;
	vector<int>arr(n);
	for(int i=0;i<n;++i){
		cin>>arr[i];
		has[arr[i]]++;
	}
	sort(arr.begin(),arr.end());
	arr.erase(unique(arr.begin(),arr.end()),arr.end());


	int ans=0;

	for(vector<int>::iterator i=arr.begin();i!=arr.end()-1;++i){
		for(vector<int>::iterator j=i+1;j!=arr.end();++j){
			int m=*i,n=*j;
			int a=m^n;
			int b=__gcd(m,n);
			if(a==b){
				ans+=has[m]*has[n];
			}
		}
	}

	
	cout<<ans<<"\n";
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