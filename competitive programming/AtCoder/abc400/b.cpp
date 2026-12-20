#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    ll ans=0;
    bool flag=true;
    for(int i=0;i<=m;i++){
        ans+=1LL*pow(n,i);
        if(ans>1e9){
            flag=false;
            break;
        }
    }
    if(!flag){
        cout<<"inf"<<"\n";
    }else{
        cout<<ans<<"\n";
    }
    return 0;
}

