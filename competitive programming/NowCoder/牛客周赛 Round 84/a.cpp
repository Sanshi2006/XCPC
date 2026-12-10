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

         
    int a,b,c;
    cin>>a>>b>>c;
    if(abs(a-b)+abs(b-c)==0){
        cout<<"Yes\n";
    }else{
        cout<<"No\n";
    }
    return 0;

}   
