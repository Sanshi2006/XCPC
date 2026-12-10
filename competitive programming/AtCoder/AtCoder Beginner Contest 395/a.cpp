#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    bool flag=true;
    for(int i=1;i<n;i++){
        if(a[i]<=a[i-1]){
            flag=false;
            break;
        }
    }
    if(flag) cout<<"Yes\n";
    else cout<<"No\n";
    return 0;
}