#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    int x,y;
    cin>>x>>y;
    if(y==1){
    	if(x>=1600&&x<=2999) cout<<"Yes\n";
    	else cout<<"No\n";
    }else {
    	if(x>=1200&&x<=2399) cout<<"Yes\n";
    	else cout<<"No\n";
    }
    return 0;
}

/*


*/