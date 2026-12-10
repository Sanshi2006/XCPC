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

int n,m;
bool check(vector<int>&a,vector<ll>&b,int mid){
    int inx=upper_bound(a.begin(),a.end(),mid)-a.begin();
    ll x;
    if(!inx) x=b.back();
    else x=b.back()-b[inx-1];
    x-=1LL*(n-inx)*mid;
    return m<=x;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    
    cin>>n>>m;
    vector<int>a(n);
    vector<ll>b(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    int l=0,r=a.back();
    b.front()=a.front();
    for(int i=1;i<n;i++){
        b[i]=b[i-1]+1LL*a[i];
    }
    while(l<=r){
        int mid=l+r>>1;
        if(check(a,b,mid)) l=mid+1;
        else r=mid-1;
    }
    cout<<l-1<<"\n";
    return 0;
}

/*


*/