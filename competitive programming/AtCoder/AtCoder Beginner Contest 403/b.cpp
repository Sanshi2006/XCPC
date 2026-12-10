#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string a,b;
    cin>>a>>b;
    for(int i=0;i<=a.size()-b.size();i++){
        bool flag=true;
        for(int j=0;j<b.size();j++){    
            if(a[i+j]!='?'&&a[i+j]!=b[j]) flag=false;
        }
        if(flag){
            cout<<"Yes\n";
            return 0;
        }
    }   
    cout<<"No\n";
    return 0;
}
/*



*/