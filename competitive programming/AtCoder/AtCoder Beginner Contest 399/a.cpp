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
    string a,b;
    cin>>a>>b;
    int ans=0;
    for(int i=0;i<n;i++){
        if(a[i]!=b[i]){
            ans++;
        }
    }
    cout<<ans<<"\n";
    return 0;
}