#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>
#include<stack>
#include<deque>
#include<map>
#include<set>
#include<string>
#include<cmath>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

ll H(int n){
    ll res=0;
    for(int i=1;i<=sqrt(n);i++){
        int x=n/i;
        int y=n/(i+1);
        if(x!=i) res+=x+1LL*(x-y)*i;
        else res+=x;
    }
    return res;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        cout<<H(n)<<"\n";
    }
    return 0;   
}

/*



*/
