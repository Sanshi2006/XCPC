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

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    int mx=0,mn=1e9;
    int l=0,r=n-1;
    while(l<r){
        int t=a[l]+a[r];
        mx=max(t,mx);
        mn=min(mn,t);
        l++;
        r--;
    }
    cout<<mx-mn<<"\n";
    return 0;
}