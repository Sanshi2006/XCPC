#include<bits/stdc++.h>
using namespace std;
void solve(){
	int n;
	cin>>n;
	int ca=0,wa=0,cb=0,wb=0,cab=0,wab=0;
	for(int i=1;i<=n;++i){
		int a,b,c;
		cin>>a>>b>>c;
		if(a==1){
			ca++;
			wa+=c;
		}
		if(b==1){
			cb++;
			wb+=c;
		}
		if(a==1&&b==1){
			cab++;
			wab+=c;
		}
	}
	double ans=0.0;
	if(ca>0)ans=max(ans,(double)wa/ca);
	if(cb>0)ans=max(ans,(double)wb/cb);
	if(cab>0)ans=max(ans,(double)wab/cab);
	printf("%.2f%%\n",ans*100.0);
}
int main(){
	int T;
	cin>>T;
	while(T--)solve();
	return 0;
}
