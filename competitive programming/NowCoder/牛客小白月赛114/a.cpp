#include<bits/stdc++.h>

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
    cout<<min(5,a.front()-1+2)<<" ";
    for(int i=1;i<n;i++){
        cout<<min(5,a[i]-1)<<" \n"[i==n-1];
    }
    return 0;
}