#include<bits/stdc++.h>
using namespace std;
int T;
string s;
int main(){
	for(cin>>T;T;T--){
		cin>>s;
		for(int i=s.size()-1;i>=0;i--)
			if(s.substr(i,7)=="execute")
				s[i]='1';
		cout<<s<<endl;
	}
}
