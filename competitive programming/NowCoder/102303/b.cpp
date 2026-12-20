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
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr.begin(),arr.end());
    bool flag=true;
    for(int i=0;i<n-1;i++){
        if(arr[i]==arr[i+1]){
            flag=false;
            break;
        }
    }
    if(flag){
        cout<<"YES\n";
    }else{
        cout<<"NO\n";
    }
    return 0;

}