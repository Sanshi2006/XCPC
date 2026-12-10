#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin>>s;
    int a=0;
    int cnt=0;
    for(int i=0;i<s.size();i++){
        if(s[i]=='A'){
            for(int j=i+1;j<s.size();j++){
                if(s[j]=='B'){
                    int t=2*j-i;
                    if(t<s.size()&&s[t]=='C'){
                        cnt++;
                    }
                }
            }
        }
    }
    cout<<cnt<<"\n";
    return 0;
}