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
    vector<string>arr;
    for(int i=0;i<n;i++){
        string temp;
        cin>>temp;
        arr.push_back(temp);
    }
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            if(arr[j].size()>arr[j+1].size()){
                swap(arr[j],arr[j+1]);
            }
        }
    }
    string ans;
    for(int i=0;i<n;i++){
        ans+=arr[i];
    }
    cout<<ans<<"\n";
    return 0;

}