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
    vector<int>b(n),w(m);
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    for(int i=0;i<m;i++){
        cin>>w[i];
    }
    sort(b.begin(),b.end(),greater<int>());
    sort(w.begin(),w.end(),greater<int>());
    if(b.front()<0&&abs(b.front())>w.front()){
        cout<<0<<"\n";
        return 0;
    }

    ll sum=0;
    int t=0;
    while(t<min(m,n)&&w[t]+b[t]>0){
        if(w[t]<0){
            break;
        }else{
            sum+=1ll*(w[t]+b[t]);
            t++;
        }
    }
    while(t<n&&b[t]>0){
        sum+=1ll*(b[t]);
        t++;
    }
    cout<<sum<<"\n";
    return 0;

}   
