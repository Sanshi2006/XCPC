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
    for(int i=s.size()-1;i>0;i--){
        if(s[i]=='A'&&s[i-1]=='W'){
            s[i]='C';
            s[i-1]='A';
        }
    }
    cout<<s<<"\n";
    return 0;

}