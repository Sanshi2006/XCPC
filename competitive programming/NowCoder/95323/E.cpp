#include<bits/stdc++.h>
using namespace std;


void solve(){
	int n;
	cin>>n;
	multiset<int>st;
	for(int i=0;i<n;i++){
		int temp;
		cin>>temp;
		st.insert(temp);
	}

	if(n%2!=0){
		cout<<"No\n";
		return;
	}
	
	multiset<int>::iterator it=st.begin();
	for(it;it!=st.end();it++);
	if(*it==*st.begin()){
		cout<<2<<'\n';
		return;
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