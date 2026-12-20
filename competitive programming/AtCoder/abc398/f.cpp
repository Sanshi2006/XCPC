#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

void getnext(string&s,vector<int>&next){
    next.front()=0;
    int j=0;
    for(int i=1;i<s.size();i++){
        if(j&&s[i]!=s[j]){
            j=next[j-1];
        }
        if(s[i]==s[j]) j++;
        next[i]=j;
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    string s;
    cin>>s;
    string t=s;
    reverse(t.begin(),t.end());
    if(s==t){
        cout<<s<<"\n";
        return 0;
    }

    vector<int>next(t.size());
    getnext(t,next);

    int j=0;
    for(int i=0;i<s.size();i++){
        while(j&&s[i]!=t[j]) j=next[j-1];
        if(s[i]==t[j]) j++;
    }
    s+=t.substr(j,t.size()-j);
    cout<<s<<"\n";
    return 0;
}