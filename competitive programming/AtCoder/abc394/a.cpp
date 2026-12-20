#include<bits/stdc++.h>

using namespace std;
using ll = long long;


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    

    string s;
    cin>>s;
    int slow=0;
    for(int i=0;i<s.size();i++){
    	if(s[i]=='2'){
    		s[slow++]=s[i];
    	}
    }
    s.resize(slow);
    cout<<s<<"\n";
    return 0;

}