#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using ull=unsigned long long;


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

         
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    bool flag=false;
    for(int i=1;i<n-1;i++){
        if(a[i]==a[i-1]&&a[i]==a[i+1]){
            flag=true;
            break;
        }
    }
    if(flag){
        cout<<"Yes\n";
    }else{
        cout<<"No\n";
    }
    return 0;

}   
