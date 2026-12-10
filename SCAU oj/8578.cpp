#include<iostream>
#include<vector>
#include<string>
#include<queue>
#include<algorithm>
#include<stack>
#include<deque>
#include<cmath>
#include<map>
#include<set>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cout<<"The List is:";
    int n;
    cin>>n;
    vector<int>g(n);
    for(int i=0;i<n;i++){
        cin>>g[i];
        cout<<g[i]<<" \n"[i==n-1];
    }
    cout<<"The turned List is:";
    for(int i=n-1;i>=0;i--){
        cout<<g[i]<<" \n"[i==0];
    }
    return 0;
}

/*

*/  