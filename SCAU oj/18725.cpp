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

bool check(vector<int>&a,int&k,int&mid){
    int cnt=0;
    for(auto i=0;i<a.size();){
        int j=i+1;
        cnt++;
        while(j<a.size()&&a[j]-a[i]<=mid){
            j++;
        }
        if(j==a.size()) break;
        i=j-1;
    }
    return cnt<=k;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n,k;
    cin>>n>>k;
    vector<int>a(n+1);
    a[0]=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    int l=0,r=a.back()-a.front();
    for(int i=1;i<=n;i++){
        l=max(l,a[i]-a[i-1]);
    }

    while(l<=r){
        int mid=l+r>>1; 
        if(check(a,k,mid)) r=mid-1;
        else l=mid+1;
    }
    cout<<l<<"\n";
    return 0;
}

/*


*/