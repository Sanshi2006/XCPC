#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using ull=unsigned long long;
using ui=unsigned __int128;
using ii=__int128;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

         
    int n;
    cin>>n;
    vector<int>arr(n);
    unordered_map<int,int>ump;
    int cnt=0;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        if(!ump[arr[i]]){
            cnt++;
            ump[arr[i]]++;
        }
    }
    if(cnt==1){
        cout<<1<<" "<<0<<"\n";
        return 0;
    }

    sort(arr.begin(),arr.end());
    int ans=0;
    for(int i=1;i<n;i++){
        ans+=abs(arr[i]-arr[i-1]);
    }
    cout<<2<<" "<<ans<<"\n";
    return 0;

}   
