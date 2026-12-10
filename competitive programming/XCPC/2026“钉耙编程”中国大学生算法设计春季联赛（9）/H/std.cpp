#include<bits/stdc++.h>
using namespace std;
using ull=unsigned long long;
int T,n;
ull a[100'005];
int main(){
	for(scanf("%d",&T);T;T--){
		scanf("%d",&n);
		for(int i=0;i<n;i++)
			scanf("%llu",&a[i]);
		sort(a,a+n);
		ull s=0;
		for(int i=0;i<n;i++)
			s+=a[i]*i;
		printf("%llu\n",s);
	}
	return 0;
}
