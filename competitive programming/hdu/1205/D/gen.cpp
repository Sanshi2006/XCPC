#include<bits/stdc++.h>
using namespace std;
mt19937 rnd(time(0));
const int T=10;
vector<string> v(T-1,"a\nexecute");
int curl=T*8;
int main(){
	int SS=499'999,SS1=SS;
	for(int i=1;;i++){
		string s="e";
		for(int j=0;j<i;j++)
			s+="xecute";
		if(s.size()+curl > SS1)
			break;
		
		curl+=s.size();
		v.emplace_back(s);
	}
	
	uniform_int_distribution<> R(33,126);
	for(;curl<SS;curl++)
		v.emplace_back((string){R(rnd)});
	shuffle(v.begin(),v.end(),rnd);
	v.emplace_back("a\n");
	
	freopen("1.in","w",stdout);
	printf("%d\n",T);
	for(string s:v)cout<<s;
	return 0;
}
