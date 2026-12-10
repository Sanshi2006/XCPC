#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a,b,c;
    cin>>a>>b>>c;
    if((a==-1&&b==0&&c==1)||(a==0&&b==-1&&c==0)||(a==1&&b==0&&c==-1)||(a==0&&b==1&&c==0)){
        cout<<"YES\n";
    }else{
        cout<<"NO\n";
    }
    return 0;
}
/*



*/