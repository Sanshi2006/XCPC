#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using us=unsigned;

using pii=pair<int,int>;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    string s;
    cin>>s;
    int sum=1;
    for(int i=0;i<s.size();i++){
        if(s[i]=='*'){
            sum*=2;
        }else{
            sum-=1;
        }
        if(sum>=2025){
            cout<<"YES\n";
            return 0;
        }
    }
    cout<<"NO\n";
    return 0;
}