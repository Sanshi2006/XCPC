#include<bits/stdc++.h>

using namespace std;
using ll = long long;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int a,b,c;
    cin>>a>>b>>c;
    if(a==b&&b==c){
        cout<<"Yes\n";
    }else if(b==a+1&&c==b+1){
        cout<<"Yes\n";
    }else {
        cout<<"No\n";
    }



    return 0;

}