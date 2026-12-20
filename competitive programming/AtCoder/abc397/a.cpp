#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using ull=unsigned long long;
using ui=unsigned __int128;
using us=unsigned;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

         
    double x;
    cin>>x;
    if(x>=38.0){
        cout<<1<<"\n";
    }else if(x<37.5){
        cout<<3<<"\n";
    }else{
        cout<<2<<"\n";
    }
    return 0;

}   
