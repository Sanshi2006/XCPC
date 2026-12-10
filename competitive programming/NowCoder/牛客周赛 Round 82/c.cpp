#include<bits/stdc++.h>

using namespace std;
using ll = long long;


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    
    
    int n;
    cin>>n;
    unordered_map<int,int>mp;
    vector<int>arr(n);
    bool flag=true;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        if(mp[arr[i]]){
            flag=false;
        }else{
            mp[arr[i]]=i+1;
        }

    }
    if(!flag){
        cout<<"NO\n";
        return 0;
    }
    cout<<"YES\n";
    sort(arr.begin(),arr.end());
    for(int i=0;i<n;i++){

        cout<<mp[arr[i]]<<" \n"[i==n-1];
    }
    return 0;

}