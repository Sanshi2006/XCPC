#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using ui=unsigned __int128;
using us=unsigned;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    int n;
    cin>>n;
    string s;
    int t;
    if(n%2){
        t=(n-1)/2;
    }else{
        t=(n-2)/2;
    }
    for(int i=0;i<t;i++){
        s.push_back('-');
    }
    if(n%2){
        s.push_back('=');
    }else{
        s.push_back('=');
        s.push_back('=');
    }
    for(int i=0;i<t;i++){
        s.push_back('-');
    }
    cout<<s<<"\n";
    return 0;
}
