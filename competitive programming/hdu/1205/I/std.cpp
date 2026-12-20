#include<bits/stdc++.h>
using namespace std;
const int N = 1'000'005;
char s[N];
vector<int> s1,s2;
long long pp[N],bg[N],ed[N];
int main(){
	scanf("%s",s+1);
	int n=strlen(s+1);
	for(int i=1;i<=n;i++){
		if((s[i]=='"') == (i%2)){
			s1.emplace_back(i);
			if(s2.size()){
				pp[s2.back()]=i;
				ed[i]=ed[s2.back()-1]+1;
				s2.pop_back();
			}
		}
		else{
			s2.emplace_back(i);
			if(s1.size()){
				pp[s1.back()]=i;
				ed[i]=ed[s1.back()-1]+1;
				s1.pop_back();
			}
		}
		if(s[i]!='"')ed[i]=0;
	}
	for(int i=n;i>0;i--)
		if(pp[i] && s[i]=='"')
			bg[i]=bg[pp[i]+1]+1;
	for(int i=1;i<=n;i++)
		ed[i]+=ed[i-1];
	for(int i=n;i>0;i--)
		bg[i]+=bg[i+1];
	for(int i=1;i<=n;i++)
		printf("%lld%c",ed[n]-ed[i-1]-bg[i+1]," \n"[i==n]);
	return 0;
}
