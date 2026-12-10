#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using us=unsigned;

using pii=pair<int,int>;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    string s;
    cin>>s;
    int cnt=0;
    stack<char>stk;
    stk.push('#');
    for(auto&ele:s){
        if(ele==stk.top()){
            cnt++;
        }else{
            stk.push(ele);
        }
    }
    if(cnt>1){
        cout<<"NO\n";
    }else{
        cout<<"YES\n";
    }
    return 0;
}