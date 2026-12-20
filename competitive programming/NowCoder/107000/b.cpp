#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;



int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    
    int n;
    string s;
    cin>>n;
    cin>>s;
    int ans=0;
    for(int i=0;i<n;i++){
        if(s[i]=='1'){
            if(i+1<n&&s[i+1]=='1'){
                ans++;
                i++;
            }
        }
    }
    cout<<ans<<"\n";
    return 0;
}