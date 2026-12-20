#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using ull=unsigned long long;


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

        
    vector<int>a(3),b(3);
    for(int i=0;i<3;i++){
        cin>>a[i];
    }
    for(int i=0;i<3;i++){
        cin>>b[i];
    }
    sort(b.begin(),b.end());
    sort(a.begin(),a.end());
    if(b.back()>a[1]&&b[1]>a[0]||b[2]>a[2]&&b[1]>a[1]||b[2]>a[2]&&b[1]>a[0]){
        cout<<"Yes\n";
    }else{
        cout<<"No\n";
    }
    return 0;

}   
