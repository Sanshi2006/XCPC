#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using ull=unsigned long long;
using ui=unsigned __int128;
using us=unsigned;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

         
    string s;
    cin>>s;
    int ans=0;
    for(int i=1;i<s.size();i++){
        if(s[i]==s[i-1]){
            ans++;
        }
    }
    if(s.front()!='i'){
        ans++;
    }
    if(s.back()!='o'){
        ans++;
    }
    cout<<ans<<"\n";
    return 0;

}   
