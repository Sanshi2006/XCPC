#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using us=unsigned;

using pii=pair<int,int>;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    bool flag=true;
    int mn=INT_MAX;
    ll sum=0;
    vector arr(n,vector<int>());
    int cnt=0;
    for(int i=0;i<n;i++){
        int len;
        cin>>len;
        cnt+=len;
        vector<int>tmp(len);
        for(int j=0;j<len;j++){
            cin>>tmp[j];
            mn=min(mn,tmp[j]);
            if(j&&tmp[j]<=tmp[j-1]){
                flag=false;
            }
            sum+=1ll*tmp[j];
        }
        arr.push_back(tmp);
    }

    if(!flag){
        cout<<"NO\n";
        return 0;
    }

    if(sum==1ll*cnt*(1ll*2*mn+1ll*(cnt-1))/2){
        cout<<"YES\n";
    }else{
        cout<<"NO\n";
    }
    return 0;
}