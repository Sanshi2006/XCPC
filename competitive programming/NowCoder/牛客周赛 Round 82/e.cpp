#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using ull=unsigned long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    
    
    int n,m;
    cin>>n>>m;
    vector<ll>a(n),b(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    vector<ull>c,d;
    ull temp=0;
    for(int i=0;i<m;i++){
        temp+=a[i];
    }
    c.push_back(temp);
    for(int i=0;i<n-2*m;i++){
        temp=temp-a[i]+a[m+i];
        c.push_back(temp);
    }
    // for(const auto&ele:c){
    //     cout<<ele<<" ";
    // }
    // cout<<"\n";
    temp=0;
    for(int i=m;i<2*m;i++){
        temp+=b[i];
    }
    d.push_back(temp);
    for(int i=m;i<n-m;i++){
        temp=temp-b[i]+b[m+i];
        d.push_back(temp);
    }
    /*for(const auto&ele:d){
        cout<<ele<<" ";
    }*/

    int index=0;
    ull ans=INT_MAX;
    for(index;index<c.size();index++){
        ans=min(ans,c[index]+d[index]);
    }
    cout<<ans<<"\n";
    return 0;

}